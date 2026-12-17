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




