# Lasso的实际背景和一些经典求解方法

笔者最近在学习优化方法中对于Lasso问题的实际背景十分好奇，并且恰好也想接着优化方法的学习增长一下工程事业和能力。所以笔者深入学习了一下Lasso问题的实际背景，并且从期末考试的角度详细复习了一下Lasso问题的几种经典求解方法。


## Lasso的实际背景

$
\begin{aligned}
&Lasso的诞生本质上是为了避免过拟合问题\\
&例如在量化中\\
&我们可能找到了1000个因子\\
&但是真正奏效的可能只有几个\\
&但是如果我们采用最小二乘方法进行优化\\
&那么很有可能我们会保留过多没有真正起作用的因子\\
&从而就造成了过拟合\\
&\\
&为了避免这种问题,一个自然的想法就是在最小二乘的基础上加一个正则项\\
&最自然的想法是考虑加入L_{0}正则项\\
&但是在实际应用中因为L_{0}非凸而且不可微,所以不便于求解\\
&所以在实际工程求解中,我们通常会考虑加入L_{0}的凸松弛\\
&也就是L_1范数进行正则化\\
&\\
&这里我们其实可以严格证明L_1范数就是L_{0}范数的一个严格凸松弛\\
&由于高维情形可以看成低维情形的笛卡尔积,所以我们只需证明1维的情况\\
&\\
&我们下面证明\forall x\in [-1,1],|x|是\leq 1_{x\ne 0}的最大的凸函数\\
&一方面|x|\leq 1_{x\ne 0}\\
&另一方面我们设g(x)\leq 1_{x\ne 0}是[-1,1]上的凸函数\\
&则g(0)\leq 0,g(1)\leq 1\\
&\Rightarrow g(x)=g((1-x)0+x1)\leq (1-x)g(0)+xg(1)\leq x\\
&同理可知当x\in [-1,0]时,g(x)\leq -x\\
&故h(x)\leq |x|\\
&故知L_{1}恰好是L_{0}的一个凸松弛\\
\end{aligned}
$

## Lasso稀疏性的严格理解

关于Lasso优化为什么能够保证稀疏性,我们可以从以下两个角度来理解,首先是我们可以从几何角度直观理解,Lasso因为形状具有尖点,所以更容易在优化的时候渠道坐标轴上的边界(看下面这个和岭回归对比的图)

![alt text](image.png)

当然我们还有另外一种更符合数学严谨的理解,也就是从最优性条件进行严格证明:


$
\begin{aligned}
&由Lasso问题:\|Ax-b\|_{2}^{2}+\lambda\|x\|_{1}是凸函数\\
&故知\\
&x是上述为题的最优点\iff 0\in \partial (\|Ax-b\|_{2}^{2}+\lambda\|x\|_{1})\\
&\iff 0\in 2A^{T}(Ax-b)+\lambda \partial \|x\|_{1}\\
&\partial |x|=\begin{cases}
1,x>0\\
[-1,1],x=0\\
-1,x<0\\
\end{cases}\\
&设A的列分块为(\alpha_{1},\cdots ,\alpha_{n})\\
&则0\in 2A^{T}(Ax-b)+\lambda \partial (|x_{1}|,\cdots ,|x_{n}|)^{T}\\
&\iff 0=2\alpha_{i}^{T}(Ax-b)+\lambda \partial |x_{i}|\\
&\iff -2\alpha_{i}^{T}(Ax-b)\in \partial \lambda |x_{i}|\\
&故知道我们可以严格有当\frac{2\alpha_{i}^{T}(Ax-b)}{\lambda }\in (-1,1)时，x_{i}=0\\
&(从次微分角度直观理解就是)\\
&(正是由于绝对值函数的次微分不是一个点,而是一个区间)\\
&(所以这个绝对值函数对应的整个次微分区间都可以与x_{i}=0匹配)\\
&(所以对比Ridge回归等一些方法也更容易达到稀疏性)\\
\end{aligned}
$

## 统计学解释

$
\begin{aligned}
&在频率学派眼中\\
&最小二乘问题是极大似然估计\\
&而事实上Lasso优化可以从Bayes统计学派的角度来解释\\
&而实际上我们可以通过Bayes公式进行验证:\\
&Lasso回归和岭回归分别对应的是Laplace先验和高斯先验\\
&\\\\
&而且实际上\\
&对于一般的正则优化问题:\\
&min_{x}f(x)+\lambda R(x)\\
&我们都可以考虑对齐进行p(x)=\frac{1}{Z}exp(-\lambda R(x))这种参数先验分布\\
&
\end{aligned}
$

## Lasso问题的数值求解方法

Lasso问题有多种求解方法类似于ISTA、ADMM、FISTA、QP转化、对偶ALM、PPA等等

这里为了对标优化方法考试我重点来整理ISTA和ADMM（可能是因为这两种方法的具体迭代步骤可以写出解析解所以更适合期末考试考查）


### ISTA


$
\begin{aligned}
&ISTA本质上就是在做临近梯度法\\
&考虑min_{x}\frac{1}{2}\|Ax-b\|^{2}+\lambda\|x\|_{1}\\
&考虑对该问题做临近梯度法\\
&取定x_{0},\\
&考虑迭代格式x_{k+1}=prox_{t_{k}h}(x_{k}-g_{k}t_{k})\\
&其中h=\lambda \|x_{1}\|\\
&x_{k+1}=argmin_{u}\lambda\|u\|_{1}+\frac{1}{2t}\|u-(x_{k}-g_{k}t_{k})\|^{2}\\
&=argmin_{u}\|u\|_{1}+\frac{1}{2t\lambda}\|u-(x_{k}-g_{k}t_{k})\|^{2}\\
&考虑\|u\|_{1}+\frac{1}{2t\lambda}\|u-(x_{k}-g_{k}t_{k})\|^{2}\\
&令x=x_{k}-g_{k}t_{k}\\
&=\sum_{k=1}^{n}|u_{k}|+\frac{1}{2t\lambda}(u_{i}^{2}-2u_{i}x_{i}+x_{i}^{2})\\
&故只需求解\\
&\sum_{k=1}^{n}|u_{k}|+\frac{1}{2t\lambda}(u_{i}^{2}-2u_{i}x_{i})的argmin_{u}\\
&故只需对于固定的k,求解\\
&|u_{i}|+\frac{1}{2t\lambda}(u_{i}^{2}-2u_{i}x_{i})的argmin\\
&当u_{i}>0时\\
&\iff u_{i}+\frac{1}{2t\lambda }(u_{i}^{2}-2u_{i}x_{i})\\
&\Rightarrow u_{i}=-(t\lambda -x_{i})=x_{i}-t\lambda \\
&当u_{i}<0时\\
&\iff -u_{i}+\frac{1}{2t\lambda}(u_{i}^{2}-2u_{i}x_{i})\\
&\Rightarrow u_{i}=-(-t\lambda -x_{i})=x_{i}+t\lambda \\
&\Rightarrow \\
&u_{i}=\begin{cases}
x_{i}-t\lambda ,x_{i}-t\lambda >0\\
0,|x_{i}|\leq t\lambda \\
x_{i}+t\lambda ,x_{i}+t\lambda <0\\
\end{cases}\\
&我们再计算一下g_{k}对应的值\\
&g_{k}=\nabla \frac{1}{2}\|Ax-b\|^{2}=A^{T}(Ax-b)\\
&\Rightarrow \\
&x_{k+1}=prox_{t_{k}h}(x_{k}-g_{k}t_{k})\\
&其中prox运算和g_{k}的值按照上述描述带入\\
&\\
&
\end{aligned}
$

### ADMM


$
\begin{aligned}
&与ISTA不同,ADMM是讲Lasso问题转化成一个约束优化问题\\
&\\
&考虑min_{x}\frac{1}{2}\|Ax-b\|^{2}+\lambda\|z\|_{1},s.t. x=z\\
&考虑L(x,z,y)=\frac{1}{2}\|Ax-b\|^{2}+\lambda\|z\|_{1}+y^{T}(x-z)+\frac{\rho}{2}\|x-z\|^{2}\\
&考虑ADMM迭代格式\\
&x^{k+1}=argmin_{x}L(x,z^{k},y^{k})\\
&z^{k+1}=argmin_{z}L(x^{    k+1},z,y^{k})\\
&y^{k+1}=y^{k}+\rho(x^{k+1}-    z^{k+1})\\
&由L(x,z,y)是连续可微凸函数\\
&我们直接对L(x,z,y)对x求导数来算x^{k+1}的值\\
&A^{T}(Ax-b)+y+\rho(x-z)=0\\
&\Rightarrow x=(A^{T}A+\rho I)^{-1}(A^{T}b+\rho z-y)\\
&\\
&\Rightarrow \\
&x^{k+1}=(A^{T}A+\rho I)^{-1}(A^{T}b+\rho z^{k}-y^{k})\\
&下面考虑求解z^{k+1}\\
&\iff 考虑\lambda \|z\|_{1}-y^{T}z+\frac{\rho}{2}\|x-z\|^{2}的argmin\\
&=\sum_{k=1}^{n}\lambda |z_{k}|-y_{k}z_{k}+\frac{\rho}{2}(z_{k}^{2}-2x_{k}z_{k})\\
&\\
&我们只需考虑对于固定的k\\
&\lambda |z_{k}|-y_{k}z_{k}+\frac{\rho}{2}(z_{k}^2-2x_{k}z_{k})的argmin\\
&当z_{k}>0时\\
&\iff \lambda z_{k}-y_{k}z_{k}+\frac{\rho}{2}(z_{k}^{2}-2x_{k}z_{k})\\
&\Rightarrow z_{k}=\frac{y_{k}-\lambda +\rho x_{k}}{\rho }\\
&当z_{k}<0时\\
&\iff -\lambda z_{k}-y_{k}z_{k}+\frac{\rho}{2}(z_{k}^{2}-2x_{k}z_{k})\\
&\Rightarrow z_{k}=\frac{y_{k}+\lambda  +\rho x_{k}}{\rho }\\
&故当其他范围取z_{k}=0故\\
&故按照上述方式进行对z的选取即可\\
&y_{k+1}=y^{k}+\tau \rho (x^{k+1}-z^{k+1})\\
&其中\tau \in (0,\frac{1+\sqrt{5}}{2})是人为选定的参数\\
&
\end{aligned}
$









