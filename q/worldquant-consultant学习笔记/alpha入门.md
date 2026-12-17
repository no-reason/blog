# alpha 入门

alpha是一种以表达式形式编写的数学模型,它对不同的股票下注不同的寸头,并预期在长期内实现盈利.


Instrument :可以直接理解为一只股票

Universe :股票池

Position :头寸(对某只股票的投资敞口包含方向和规模)

Weight: 权重

Portfolio: 投资组合(所有股票头寸组成的整体)

Book Size:账簿规模,在BRAIN中用于计算持仓产生的总敞口规模


PnL:盈亏


## Alpha生命周期

Idea构建Alpha->原始数据生成信号->后处理和Position构建(会有Neutralizaiton、Decay、Truncation等后处理，然后再生成position)->PnL（生成头寸之后根据头寸来计算盈亏）->Performance(绩效评价)

Gross Exposure(总敞口):$E_{gross}=\sum_{i=1}^{n}|h_{i}|$衡量整个投资组合承担了多大规模的投资敞口

Net Exposure(净敞口):$E_{net}=\sum_{i=1}^{n}h_{i}$衡量投资组合总体上偏向做空还是做多

## **多空中性策略**
就是希望多头规模和空头规模完全相等的策略.

构造多空中性策略的原因:

$
\begin{aligned}
&假设整个市场的所有股票都统一上涨c\\
&则收益率向量为r=c(1,\cdots ,1)^{T}\\
&那么投资组合的盈亏是PnL=Bw^{T}r=Bcw^{T}(1,\cdots ,1)^{T}=0\\
&更一般的,假设股票的收益率可以分解为:\\
&r=c(1,\cdots,1)^{T}+\epsilon \\
&其中c(1,\cdots,1)^{T}是市场因子,而\epsilon是股票的特有收益率\\
&则投资组合的盈亏是PnL=Bw^{T}\epsilon \\
&也就是说资金中性化的数学意义就是:\\
&消除所有股票共同涨跌所带来的收益影响\\
&Neutralization的不同设置有不同含义:\\
&None:不额外施加中性化\\
&Market:整个股票池内权重和为零\\
&Industry:每个行业内部权重和为零\\
&Subindustry:每个子行业内部权重和为零\\
&
\end{aligned}
$
