# Brain快速表达式

快速表达式是BRAIN的一种专有编程语言

# 特点

快速表达式包含数据字段、算子和数值

## 数据字段 (Data Field)

数据字段是指有名称的数据集合,例如"开盘价"或"收盘价"

类似 close :收盘矩阵
    open :开盘矩阵

    high :最高价
    low  :最低价
    volume:成交量
    vwap:成交量加权平均价格
    returns:日收益率
    cap:公司市值

    基本面数据:

    assets :总资产
    liabilities:总负债
    sales:营业收入
    earnings:盈利
    eps:每股收益
    debt:债务
    inventory:存货


### 数据字段的三种重要类型

1. Matrix
2. Vector
3. Group

尤其需要注意vector类型,Brain中的vector并不是指某一天所有股票构成的向量,而是指单只股票在单个日期下存在多个数据值.通常要先通过vec_avg算子聚合,才能用于普通Alpha构建

## 数值

这个很简单

## 算子

算数算子(逐坐标数学变换)

逻辑算子(if else and or)

> 这里有一个if_else(a,b,c)就是类似三目运算符

时间序列算子()
ts_delay(x,d)	\(d\) 天前的数据
ts_delta(x,d)	当前值减去 \(d\) 天前的值
ts_mean(x,d)	最近 \(d\) 天均值
ts_sum(x,d)	最近 \(d\) 天求和
ts_std_dev(x,d)	最近 \(d\) 天标准差
ts_max(x,d)	最近 \(d\) 天最大值
ts_min(x,d)	最近 \(d\) 天最小值
ts_rank(x,d)	当前值在近期历史中的排名
ts_zscore(x,d)	时间序列标准化
ts_corr(x,y,d)	滚动相关系数
ts_covariance(x,y,d)	滚动协方差
ts_regression(y,x,d,...)	滚动线性回归
ts_decay_linear(x,d)	线性衰减加权平均
ts_backfill(x,d)	利用近期历史有效值填补缺失数据
ts_arg_max(x,d)	最大值距离当前的时间位置
ts_arg_min(x,d)	最小值距离当前的时间位置

截面算子(固定时间t,对当天所有符合条件的股票进行计算)

分组算子(就是相当于组内做截面算子)

向量算子()

$
\begin{aligned}
&例如假设某只股票一天内有三篇新闻\\
&对应的情绪评分为:(0.8,-0.2,0.6)\\
&那么vec_arg(news_field)得到\\
&\frac{0.8 + (-0.2) + 0.6}{3} = 0.4
&而\\
&vec_sum(news_filed)得到0.8-.0.2+0.6=1.2\\
&
\end{aligned}
$

转换算子(比较重要的是busket和trade_when)

busket(rank(cap),range="0,1,0.2")将股票按市值每0.2个间距分一个组


trade_when(entry_condition,alpha,exit_conditon)
可以控制alpha何时更新:
$
a_{t}=\begin{cases}
NaN,exit conditon >0\\
f_{t},entry conditon >0\\
a_{t-1},otherwise\\
\end{cases}
$


# 如何利用回测快速理解一个数据字段

对于一个数据字段,我们通过查表可以理解它的大概含义,就比方说close我们可以知道它的含义是收盘价格,但是我们不知道它是否存在严重的异常值，是否有大量缺失和零值，是否有明显偏态，什么时候更新（是每天还是每月）

这个时候我们可以设置Nuetralization=None(不中性化) Decay=0 (不进行额外的时间衰减平滑)

1. 直接回测某数据字段. ,根据IS中的多头数量+空头数量/设置中的组合规模,就可以得到数据覆盖率

2. 稀疏性 detafield != 0 ? 1 : 0 可以用这个三目运算符来检测稀疏性

3. 滚动标准差(判断数据更新频率): ts_std_dev(datafield ,N) != 0 ? 1 : 0

> ts_std_dev(x,N) 表示过去N个交易日的时间序列标准差,这里利用了一个数学性质就是$Var(X)=0\iff X为常数(几乎处处)$,例如我们可以分别测试N=5,22,66,252分别表示一周一个月一个季度，一年

4. 判断数据的取值范围,通过abs(datafield)>x就可以不断调整判断数据字段的量级

5. 滚动中位数: ts_median(datafield,1000)> x

6. x<scale_down(datafield)且scale_down(datafield)<y,可以检查数据在范围内的分布情况

# 需要熟练掌握的算子

## 时间序列算子


|  算子 | 数学含义 |
|:---|:---|
|ts_delay(x,d)|x_{t-d}| 
|ts_delta(x,d)|x_{t}-x_{t-d}|
|ts_mean(x,d)|滚动均值|
|ts_std_dev(x,d)|滚动标准差|
|ts_rank(x,d)|当前值的历史排名|
|ts_zscore(x,d)|时间序列标准化|
|ts_corr(x,y,d)|相关系数|
|ts_backfill(x,d)|历史有效值回填 <br>  当今天的数据缺失时<br>自动向过去寻找一个最近的数据<br>用其填补今天的缺失值|

## 截面算子

|算子|数学含义|
|:---|:---|
|normalize(x)|截面去均值|
|scale(x)|L^{1}归一化|
|winsorize(x,std=k)|缩尾处理,<br> $\tilde{x_{i}}=\begin{cases}\mu-k\sigma, & x_{i}<\mu-k\sigma \\ x_{i}, & |x_{i}-\mu|\leq k\sigma\\ \mu+k\sigma, & x_{i}>\mu+k\sigma \end{cases}$|

## 分组算子

|算子|数学含义|
|:---|:---|
|group_rank(x,g)|组内排名|
|group_neutralize(x,g)|组内去均值|
|group_zscore(x,g)|组内标准化|

## 信号控制算子

|算子|数学含义|
|:---|:---|
|trade_when(x,y,z)|条件交易<br>x:更新Alpha的触发条件<br>y:满足更新条件时采用的新Alpha信号<br>z:退出交易的触发条件|
|ts_decay_linear(x,d)|线性衰减|
|if_else(x,y,z)|条件选择<br>就是相当于x?y:z|



# 数据的不同类型

在量化里,数据一般按来源分类:

> Price-Volume(量价类):来自交易所实时/日频行情,更新快、噪声大、同涨同跌性强(所以建议用subindustry这种比较细的分组去做中性化)

> Fundamental(基本面类):来自公司财报,比如营收、净利润、市盈利(按季度更新)

> News/Sentiment(新闻舆情类):来自新闻、公告、研报、社交媒体等

> Analyst(分析师类):来自券商分析师的评级和盈利分析


# 专业术语

1. Drawdown:回撤,PnL从曾经赚到的最高点跌倒后来的最低点的最大回落幅度注意分母需要给booksize乘0.5

2. 子股票池shape比率测试的阈值:平台把股票池切成子集,检查Alpha是不是只在少数股票上碰运气,子池sharpe必须高于一个阈值且阈值会随子池规模而降低

3. 


# Data Exploer

Region 地区

Delay 延迟

Universe 股票池

Coverage 覆盖率有多大比例是有数据的(非缺失值)

Value Score 价值得分 平台对这个数据集的挖矿价值、稀缺度的打分

Users 用户数 有多少活跃的Brain用户在使用这个数据集

Alphas 平台上已经用这个数据集提交/生成了多少个Alpha

Fields 字段数

Research Papers 附带的相关学术论文or资料链接

