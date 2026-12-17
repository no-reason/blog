# logistic regression 和softmax regression

## 前言

这部分实际学习的顺序是在SVM学习之后,也是在优化期末复习期间

## logistic regression


## 动机

$
\begin{aligned}
&在SVM中,我们进行了一种二分类\\
&但是SVM有一个显著的问题在于\\
&其输出结构只是一个分数(也就是sgn(w^{T}x+b))的值\\
&而没有直接输出属于某一个类别的概率\\
&\\
&但是在quant、ml等任务中\\
&我们更希望直接知道某个样本属于某个类别的概率\\
&\\\\
&而logistic就是在SVM的基础上进行改进\\
&引入了条件概率模型设计出来的算法\\
&\\
\end{aligned}
$
## 构造

$
\begin{aligned}
&考虑SVM中的分类check函数s=w^{T}x+b\in R\\
&我们希望将其映射为一种概率\\
&i.e. ,我们期望找到某个函数\sigma : R \to [0,1]\\
&而Logistic Regression 使用的就是Sigmoid函数:\\
&\sigma (s)=\frac{1}{1+e^{-s}}\\
&\\
&并规定:\begin{cases}
&P(Y=1|x)=\sigma (w^{T}x+b)\\
&P(Y=0|x)=1-\sigma (w^{T}x+b)\\
\end{cases}\\
&(这里的sigma可以用一种直观的角度来理解)\\
&考虑\sigma :y_{i}(w^{T}x_{i}+b)\mapsto p\\
&y_{i}(w^{T}x_{i}+b)=\sigma ^{-1}(p)\\
&我们反过来考虑考虑令y_{i}(w^{T}x_{i}+b)是何种p的函数可以比较直观的反应信息\\
&一种自然的想法是考虑两种时间发生的概率之比:\\
&\frac{p}{1-p}\\
&这样也就可以推导出\sigma =\frac{1}{1+e^{-s}}\\
&\\\\
&我们也可以在Bayes统计的角度来理解\sigma 的选择\\
&我们首先对结果赋予某种先验\\
&\\
&(这里很好理解笔者暂且掠过)\\
\end{aligned}
$

## 优化函数-Bianry Cross Entropy(二元交叉熵)

$
\begin{aligned}
&下面我们考虑如何构造优化函数\\
&一种自然的想法是将该问题看成一个MLE来思考\\
&\\
&现在的问题是w,b是待估参数,我们需要利用\{x_{i},y_{i}\}_{i=1}^{n}这些样本对w,b进行极大似然估计\\
&\\
&那么我们首先先考虑似然函数的计算\\
&L(x_{i},y_{i},w,b)\\
&注意:logistic regression本质是对一个二分类问题考虑的概率\\
&也就是我们本质上输入的结果是y_{i}取值的概率\\
&因此这个问题我们实际上可以看成一个Bernoulli分布\\
&对于固定的w,b\\
&P(y_{i}=1|x_{i})=\sigma (w^{T}x_{i}+b)\\
&P(y_{i}=0|x_{i})=1-\sigma (w^{T}x_{i}+b)\\
&\sigma (w^{T}x_{i}+b)^{y_{i}}(1-\sigma (w^{T}x_{i}+b))^{1-y_{i}}\\
&而由于L我们在建模中将x_{i}视为不受w,b影响的自变量\\
&因此L(x_{i},w,b)为一个固定的分布\\
&因此我们考虑L(x_{i},y_{i},w,b)=L(x_{i}|y_{i},w,b)L(x_{i},w,b)\\
&\sim L(x_{i}|y_{i},w,b)=\sigma (w^{T}x_{i}+b)^{y_{i}}(1-\sigma (w^{T}x_{i}+b))^{1-y_{i}}\\
&至此,我们也就导出了实际需要进行优化的函数\\
&\\
&为了便于计算,我们通常考虑对数似然函数\\
&-log L(x_{i}|y_{i},w,b)=-y_{i}[logp_{i}+(1-y_{i})log(1-p_{i})\\]
&其中p_{i}=\sigma (w^{T}x_{i}+b)\\
&\\
&其中上面的形式:\sum_{i=1}^{n}-y_{i}[logp_{i}+(1-y_{i})log(1-p_{i})\\]
&就是我们常说的Binary Cross Entropy(交叉熵)\\
&\\\\
&除了上面的Binary~Cross~Entropy\\
&我们还有另外两种常用的优化函数形式:\\
&1.LogSumExp形式:\\
&我们将\sigma的具体表达式带入即有\\
&\min{w,b}\sum_{i=1}^{n}[log(1+e^{-(w^{T}x_{i}+b)})-y_{i}(w^{T}x_{i}+b)]\\
&\\
&2.分类间隔形式\\
&若限定y_{i}\in \{-1,1\}\\
&那么可以验证P(y_{i}|x_{i},w,b)=\sigma (y_{i}(w^{T}x_{i}+b))\\
&此时我们就得到了logistic regression最经典的优化形式:\\
&\min_{w,b}\sum_{i=1}^{n}log(1+e^{-y_{i}(w^{T}x_{i}+b)})\\
&定义分类间隔为t_{i}\\
&则单样本损失为l(t)=log(1+e^{-t})\\
&\\\\
&\\
&考虑到这一部分具体的应用场景笔者还并不是特别清楚\\
&而且笔者向ai请教发现后面的内容和我的优化课程方向不大\\
&所以logistic regression部分笔者暂且点到为止\\
\end{aligned}
$

# softmax regression

## 从二分类到多分类

$
\begin{aligned}
&Logistic Regression本质上考虑的是二分类问题\\
&但是例如在笔者目前研究的点云问题中\\
&我们通常需要对ModelNet等数据集中的多个类别进行分类\\
&因此我们考虑将Logistic Regression推广到多分类问题\\
&这里就引入了Softmax Regression\\
&\\
&考虑Y\in\{1,\cdots,K\}\\
&p_k(x)=P(Y=k|X=x)\\
&我们对每个类别构造一个线性分类函数\\
&s_k(x)=w_k^Tx+b_k,\quad k=1,\cdots,K\\
&\\
&参考Logistic Regression的建模思路\\
&考虑令\\
&\log\frac{p_i(x)}{p_j(x)}=s_i(x)-s_j(x)\\
&\Rightarrow \frac{p_i(x)}{e^{s_i(x)}}=\frac{p_j(x)}{e^{s_j(x)}}\\
&故存在与类别无关的c(x),s.t.\\
&p_k(x)=c(x)e^{s_k(x)}\\
&又由于\sum_{k=1}^Kp_k(x)=1\\
&故知c(x)=\frac{1}{\sum_{j=1}^Ke^{s_j(x)}}\\
&\\
&最终得到Softmax函数:\\
&p_k(x)=\frac{e^{s_k(x)}}{\sum_{j=1}^Ke^{s_j(x)}}\\
&=\frac{e^{w_k^Tx+b_k}}{\sum_{j=1}^Ke^{w_j^Tx+b_j}}
\end{aligned}
$

记$s=(s_1,\cdots,s_K)^T$,则

$$
\operatorname{Softmax}(s)
=\frac{1}{\sum_{j=1}^Ke^{s_j}}
\begin{pmatrix}
e^{s_1}\\
\vdots\\
e^{s_K}
\end{pmatrix}
$$

其中$s_k$通常被称为logit,也就是归一化之前的分类分数。

## Logistic Regression是Softmax Regression的特殊情形

$
\begin{aligned}
&考虑K=2的情形\\
&p_1=\frac{e^{s_1}}{e^{s_1}+e^{s_2}}\\
&=\frac{1}{1+e^{-(s_1-s_2)}}\\
&=\sigma(s_1-s_2)\\
&而s_1-s_2=(w_1-w_2)^Tx+(b_1-b_2)\\
&\\
&因此只需要令\\
&w=w_1-w_2,\quad b=b_1-b_2\\
&就得到了Logistic Regression的概率模型
\end{aligned}
$

因此从概率建模角度而言,Logistic Regression可以看成二分类情形下的Softmax Regression。

注意:如果两者采用不同的参数正则化方式,相应的优化问题不一定完全等价。

## 优化函数-Categorical Cross Entropy(多分类交叉熵)

这一部分的推导思路与Logistic Regression完全一致,依然使用条件极大似然估计。

### One-hot编码

考虑对类别标签进行向量化处理:

$$
y_i=(y_{i1},\cdots,y_{iK})^T
$$

其中

$$
y_{ik}=
\begin{cases}
1,&第i个样本属于第k类\\
0,&其他
\end{cases}
$$

显然有

$$
\sum_{k=1}^Ky_{ik}=1
$$

这种编码方式被称为One-hot编码。

### MLE

$
\begin{aligned}
&考虑条件概率\\
&P(Y_i=y_i|x_i,W,b)=\prod_{k=1}^Kp_{ik}^{y_{ik}}\\
&这里的分布可以看成试验次数为1的多项分布\\
&也被称为Categorical Distribution\\
&\\
&假设给定输入后各个标签条件独立\\
&考虑条件似然函数\\
&L(W,b)=\prod_{i=1}^n\prod_{k=1}^Kp_{ik}^{y_{ik}}\\
&对似然函数取负对数\\
&得到优化问题\\
&\min_{W,b}-\sum_{i=1}^n\sum_{k=1}^Ky_{ik}\log p_{ik}\\
&\\
&这就是所谓的Categorical Cross Entropy
\end{aligned}
$

### LogSumExp形式

$
\begin{aligned}
&记s_{ik}=w_k^Tx_i+b_k\\
&代入Softmax的具体表达式\\
&\log p_{ik}=s_{ik}-\log\sum_{j=1}^Ke^{s_{ij}}\\
&\\
&注意到\sum_{k=1}^Ky_{ik}=1\\
&因此优化问题可以化简为\\
&\min_{W,b}\sum_{i=1}^n
\left[\log\sum_{k=1}^Ke^{s_{ik}}-y_i^Ts_i\right]\\
&\\
&若记第i个样本的真实类别为c_i\\
&那么由One-hot编码的性质有\\
&y_i^Ts_i=s_{ic_i}\\
&故优化问题也可以写成\\
&\min_{W,b}\sum_{i=1}^n
\left[\log\sum_{k=1}^Ke^{s_{ik}}-s_{ic_i}\right]
\end{aligned}
$

### 分类间隔形式

参考Logistic Regression中的分类间隔形式。

考虑单个样本,记其真实类别为c。

$
\begin{aligned}
&l(s,y)=\log\sum_{k=1}^Ke^{s_k}-s_c\\
&=\log\sum_{k=1}^Ke^{s_k-s_c}\\
&=\log\left(1+\sum_{k\neq c}e^{s_k-s_c}\right)\\
&\\
&定义分类间隔m_k=s_c-s_k,\quad k\neq c\\
&则\\
&l(s,y)=\log\left(1+\sum_{k\neq c}e^{-m_k}\right)
\end{aligned}
$

这和Logistic Regression中的

$$
l(t)=\log(1+e^{-t})
$$

具有完全相同的结构。

只不过Logistic Regression只考虑了两个类别之间的分类间隔,而Softmax Regression同时考虑真实类别与其他所有类别之间的分类间隔。

# Softmax Regression中值得关注的一些数学Trick

## Trick 1: Softmax的平移不变性

$
\begin{aligned}
&对于任意c\in R\\
&\operatorname{Softmax}(s+c\mathbf{1})_k\\
&=\frac{e^{s_k+c}}{\sum_{j=1}^Ke^{s_j+c}}\\
&=\frac{e^{s_k}}{\sum_{j=1}^Ke^{s_j}}\\
&=\operatorname{Softmax}(s)_k
\end{aligned}
$

因此有

$$
\boxed{
\operatorname{Softmax}(s+c\mathbf{1})
=\operatorname{Softmax}(s)
}
$$

这个性质表明Softmax真正关心的并不是各个logit的绝对大小,而是它们之间的相对差值。

### 参数不可辨识性

记

$$
W=
\begin{pmatrix}
w_1^T\\
\vdots\\
w_K^T
\end{pmatrix}
$$

对于任意$a\in R^d,c\in R$,考虑

$$
\widetilde W=W+\mathbf{1}a^T,\qquad
\widetilde b=b+c\mathbf{1}
$$

那么

$$
\widetilde Wx+\widetilde b
=Wx+b+(a^Tx+c)\mathbf{1}
$$

因此

$$
\operatorname{Softmax}(\widetilde Wx+\widetilde b)
=\operatorname{Softmax}(Wx+b)
$$

说明不同的参数可能对应完全相同的概率模型。

这种现象被称为参数不可辨识性(Identifiability问题)。

一种自然的处理方式是选择第K类作为基准类别,令

$$
w_K=0,\quad b_K=0
$$

此时只需要对其余K-1组参数进行优化。

## Trick 2: 利用平移不变性改善数值稳定性

直接计算

$$
p_k=\frac{e^{s_k}}{\sum_{j=1}^Ke^{s_j}}
$$

可能会出现指数函数溢出的问题。

但是利用Softmax的平移不变性,令

$$
m=\max_{1\leq j\leq K}s_j
$$

则可以等价地计算

$$
\boxed{
p_k=\frac{e^{s_k-m}}{\sum_{j=1}^Ke^{s_j-m}}
}
$$

由于

$$
s_j-m\leq0
$$

故所有指数项均不超过1,并且至少有一个指数项等于1。

因此分母不会因为指数项过大而溢出,也不会全部下溢为0。

同样的思想也可以用于LogSumExp函数的计算:

$$
\boxed{
\log\sum_{j=1}^Ke^{s_j}
=m+\log\sum_{j=1}^Ke^{s_j-m}
}
$$

对于交叉熵,进一步写成

$$
l(s,y)=(m-s_c)+\log\sum_{j=1}^Ke^{s_j-m}
$$

可以直接利用logits计算损失,避免先计算Softmax再取log所可能导致的数值问题。

这部分思想与数值代数中利用数学等价变换改善数值稳定性的思想完全一致。

## Trick 3: Softmax的梯度和Hessian

记单样本损失函数

$$
l(s,y)=\log\sum_{k=1}^Ke^{s_k}-y^Ts
$$

其中$p=\operatorname{Softmax}(s)$。

### 梯度

$
\begin{aligned}
&\frac{\partial l}{\partial s_i}
=\frac{e^{s_i}}{\sum_{k=1}^Ke^{s_k}}-y_i\\
&=p_i-y_i\\
&\\
&故知\nabla_sl(s,y)=p-y
\end{aligned}
$

即

$$
\boxed{\nabla_sl=p-y}
$$

这个结论在神经网络的反向传播中非常重要。

### Hessian

$
\begin{aligned}
&\frac{\partial p_i}{\partial s_j}
=\begin{cases}
p_i(1-p_i),&i=j\\
-p_ip_j,&i\neq j
\end{cases}\\
&\\
&因此有\\
&\nabla_s^2l=\operatorname{diag}(p)-pp^T
\end{aligned}
$

即

$$
\boxed{
H=\operatorname{diag}(p)-pp^T
}
$$

### 半正定性与秩

$
\begin{aligned}
&\forall v\in R^K\\
&v^THv=\sum_{k=1}^Kp_kv_k^2
-\left(\sum_{k=1}^Kp_kv_k\right)^2\\
&\geq0\quad(Cauchy-Schwarz不等式)\\
&\\
&故知H\succeq0\\
&且由于p_k>0,\forall k\\
&等号成立当且仅当v_1=\cdots=v_K\\
&\\
&故知\ker H=\operatorname{span}\{\mathbf{1}\}\\
&\operatorname{rank}(H)=K-1
\end{aligned}
$

值得注意的是,这里Hessian存在零特征值的本质原因就是Softmax的平移不变性。

因此在完整参数空间中,不能直接假设Newton法中的Hessian矩阵可逆。

### 从指数族的角度理解Hessian

考虑One-hot随机向量Y,其类别概率为p。

显然

$$
E(Y)=p,\qquad E(YY^T)=\operatorname{diag}(p)
$$

故有

$$
\operatorname{Cov}(Y)
=\operatorname{diag}(p)-pp^T
$$

因此

$$
\boxed{
\nabla_s^2l=\operatorname{Cov}(Y)
}
$$

这正是笔者在数理统计指数族部分已经讨论过的结论:

$$
\nabla^2A(\theta)=\operatorname{Cov}_{\theta}(T(Y))
$$

其中

$$
A(s)=\log\sum_{k=1}^Ke^{s_k}
$$

因此Softmax损失函数凸性的统计学本质就是协方差矩阵的半正定性。

## Trick 4: 利用Gershgorin圆盘定理估计Lipschitz常数

考虑

$$
H=\operatorname{diag}(p)-pp^T
$$

其第i行对应的Gershgorin圆盘中心为

$$
h_{ii}=p_i(1-p_i)
$$

半径为

$$
r_i=\sum_{j\neq i}|h_{ij}|
=\sum_{j\neq i}p_ip_j
=p_i(1-p_i)
$$

因此由Gershgorin圆盘定理

$
\begin{aligned}
&\lambda_{\max}(H)
\leq\max_i(h_{ii}+r_i)\\
&=\max_i2p_i(1-p_i)\\
&\leq\frac12
\end{aligned}
$

故有

$$
\boxed{
0\preceq H\preceq\frac12I
}
$$

也就说明Softmax函数关于二范数是Lipschitz连续的,其Lipschitz常数可以取为1/2。

进一步考虑Softmax Regression的参数优化问题。

令

$$
a_i=
\begin{pmatrix}
x_i\\1
\end{pmatrix},
\qquad
B=(W,b),\qquad s_i=Ba_i
$$

记设计矩阵

$$
X=
\begin{pmatrix}
a_1^T\\
\vdots\\
a_n^T
\end{pmatrix}
$$

则有

$$
F(B)=\sum_{i=1}^n l(Ba_i,y_i)
$$

$$
\nabla_BF(B)=\sum_{i=1}^n(p_i-y_i)a_i^T
$$

对B按列向量化后有

$$
\nabla^2F(B)=\sum_{i=1}^n(a_ia_i^T)\otimes H_i
$$

因此

$$
0\preceq\nabla^2F(B)
\preceq\frac12(X^TX)\otimes I_K
$$

故梯度Lipschitz常数可以取为

$$
\boxed{
L=\frac12\|X\|_2^2
}
$$

由此可以直接使用课内梯度下降法的固定步长策略:

$$
t_k=\frac{1}{L}=\frac{2}{\|X\|_2^2}
$$

若损失采用平均而非求和形式,则Lipschitz常数相应除以n。

这个例子将数值代数中的Gershgorin圆盘定理与优化方法中的收敛性分析联系了起来。

## Trick 5: 从最大熵优化的角度推导Softmax

这是笔者认为Softmax中最值得关注的优化理论背景。

考虑概率单纯形

$$
\Delta_K=\{p:p\geq0,\mathbf{1}^Tp=1\}
$$

考虑优化问题

$$
\max_{p\in\Delta_K}
\left\{
s^Tp-\sum_{k=1}^Kp_k\log p_k
\right\}
$$

约定0log0=0。

其中第一项为期望分数,第二项为信息熵。

如果不考虑熵正则项,则最优解会将全部概率分配给分数最高的类别。

引入熵正则项后,我们希望概率分布在倾向高分数类别的同时保持一定的分散性。

### 利用KKT求解

对于有限的s,最优解的每个分量均严格大于0。

这是因为负熵项在零点附近的方向导数趋于正无穷,因此可以通过向零概率分量转移少量概率质量改善目标函数。

于是只需要考虑等式约束。

构造Lagrange函数

$$
L(p,\lambda)
=s^Tp-\sum_{k=1}^Kp_k\log p_k
-\lambda(\mathbf{1}^Tp-1)
$$

$
\begin{aligned}
&\frac{\partial L}{\partial p_k}
=s_k-\log p_k-1-\lambda=0\\
&\Rightarrow p_k=e^{s_k-1-\lambda}\\
&\\
&由\sum_{k=1}^Kp_k=1\\
&\Rightarrow e^{1+\lambda}=\sum_{k=1}^Ke^{s_k}\\
&\\
&故知p_k=\frac{e^{s_k}}{\sum_{j=1}^Ke^{s_j}}
\end{aligned}
$

因此Softmax函数实际上是如下优化问题的唯一最优解:

$$
\boxed{
\operatorname{Softmax}(s)
=\arg\max_{p\in\Delta_K}
\left\{
s^Tp-\sum_{k=1}^Kp_k\log p_k
\right\}
}
$$

## Trick 6: 负熵函数与LogSumExp的共轭关系

参考上面的优化问题。

定义负熵函数

$$
h(p)=\sum_{k=1}^Kp_k\log p_k+\delta_{\Delta_K}(p)
$$

其中$\delta_{\Delta_K}$为概率单纯形的指示函数。

根据Fenchel共轭函数的定义

$$
h^*(s)=\sup_p\{s^Tp-h(p)\}
$$

代入上面计算出的最优解

$$
p_k^*=\frac{e^{s_k}}{\sum_{j=1}^Ke^{s_j}}
$$

注意到

$$
\log p_k^*=s_k-\log\sum_{j=1}^Ke^{s_j}
$$

因此

$
\begin{aligned}
&h^*(s)=\sum_{k=1}^Kp_k^*(s_k-\log p_k^*)\\
&=\sum_{k=1}^Kp_k^*\log\sum_{j=1}^Ke^{s_j}\\
&=\log\sum_{j=1}^Ke^{s_j}
\end{aligned}
$

故得到一个经典的Fenchel共轭函数:

$$
\boxed{
\left(\sum_{k=1}^Kp_k\log p_k
+\delta_{\Delta_K}(p)\right)^*(s)
=\log\sum_{k=1}^Ke^{s_k}
}
$$

进一步有

$$
\boxed{
\nabla h^*(s)=\operatorname{Softmax}(s)
}
$$

也就是说:

- 概率单纯形上的负熵函数与LogSumExp互为Fenchel共轭
- Softmax为LogSumExp的梯度
- Softmax的Jacobian矩阵为类别分布的协方差矩阵

这部分结论本身就是凸优化中的经典结论,不局限于机器学习中的分类问题。

## Trick 7: 利用LogSumExp进行光滑化

考虑如下非光滑凸函数:

$$
f(s)=\max_{1\leq k\leq K}s_k
$$

显然可以写成

$$
f(s)=\max_{p\in\Delta_K}s^Tp
$$

为了对其进行光滑化,我们考虑引入熵正则项:

$$
f_{\tau}(s)=\max_{p\in\Delta_K}
\left\{
s^Tp-\tau\sum_{k=1}^Kp_k\log p_k
\right\}
$$

其中$\tau>0$。

利用上面的结论直接得到

$$
\boxed{
f_{\tau}(s)=\tau\log\sum_{k=1}^Ke^{s_k/\tau}
}
$$

下面考虑其近似误差。

令$m=\max_k s_k$,则

$
\begin{aligned}
&e^{m/\tau}\leq\sum_{k=1}^Ke^{s_k/\tau}
\leq Ke^{m/\tau}\\
&\Rightarrow m\leq\tau\log\sum_{k=1}^Ke^{s_k/\tau}
\leq m+\tau\log K
\end{aligned}
$

因此

$$
\boxed{
0\leq f_{\tau}(s)-f(s)\leq\tau\log K
}
$$

故当$\tau\to0^+$时,$f_{\tau}$一致收敛于$f$。

而且

$$
\nabla f_{\tau}(s)=\operatorname{Softmax}(s/\tau)
$$

并且

$$
\nabla^2f_{\tau}(s)
=\frac1{\tau}(\operatorname{diag}(p)-pp^T)
$$

其中$p=\operatorname{Softmax}(s/\tau)$。

由前面的Hessian估计可知

$$
L_{\tau}\leq\frac1{2\tau}
$$

这里存在一个值得注意的Trade-off:

- $\tau$越小,光滑近似的精度越高
- $\tau$越小,梯度Lipschitz常数的上界越大,光滑优化允许的固定步长可能越小

这实际上是非光滑优化中非常经典的光滑化思想。

## Trick 8: Softmax的温度参数

考虑

$$
p_k(\tau)=\frac{e^{s_k/\tau}}{\sum_{j=1}^Ke^{s_j/\tau}}
$$

其中$\tau$被称为Temperature。

根据之前的优化解释,$\tau$实际上就是熵正则项的权重。

当$\tau\to0^+$且最大分数唯一时

$$
p(\tau)\to e_{\arg\max_k s_k}
$$

若最大分数不唯一,则极限为所有最大分数类别上的均匀分布。

当$\tau\to+\infty$时

$$
p(\tau)\to\frac1K\mathbf{1}
$$

因此温度参数可以控制概率分布的集中程度。

这个思想在知识蒸馏、概率校准和注意力机制等深度学习问题中都有相关应用。

# Softmax Regression的具体求解方法

与Logistic Regression类似,标准Softmax Regression是光滑凸优化问题。

因此这里不再重复讨论具体优化算法的推导。

可以考虑:

- 梯度下降法
- 带线搜索的Newton法(需处理Hessian秩亏)
- BFGS和L-BFGS
- 非线性共轭梯度法
- SGD和Mini-batch SGD

若对全部参数引入L2正则化

$$
\min_B F(B)+\frac{\lambda}{2}\|B\|_F^2
$$

则目标函数强凸,且最优解存在唯一。

若引入L1正则化,则和Lasso问题类似,可以使用ISTA、FISTA、ADMM等算法。

# Softmax在深度学习中的实际应用

考虑点云分类网络:

$$
z=\Phi_{\theta}(X)
$$

其中$\Phi_{\theta}$为特征提取网络。

进一步考虑

$$
s=Wz+b,\qquad p=\operatorname{Softmax}(s)
$$

最终利用交叉熵进行训练:

$$
l(s,y)=\log\sum_{k=1}^Ke^{s_k}-y^Ts
$$

注意到

$$
\nabla_sl=p-y
$$

因此根据链式法则

$$
\nabla_zl=W^T(p-y)
$$

进一步得到

$$
\nabla_{\theta}l
=J_{\Phi_{\theta}}(X)^TW^T(p-y)
$$

这也是分类网络进行反向传播的基本数学原理。

若固定特征提取网络,只优化最后一层分类器,则仍然是凸Softmax Regression问题。

但是若同时优化特征提取网络的参数,则整体优化问题通常不再是凸规划。

实际使用PyTorch时:

```python
logits = model(points)
loss = torch.nn.CrossEntropyLoss()(logits, labels)
```

CrossEntropyLoss已经包含LogSoftmax和负对数似然的计算,因此通常不需要提前进行Softmax操作。

另外需要区分:

- Softmax适用于类别互斥的多分类任务
- 独立Sigmoid适用于一个样本可以同时拥有多个标签的多标签分类任务

# 总结

Logistic Regression和Softmax Regression的MLE构造和优化理论基本一致。

相比于重复讨论具体求解方法,笔者认为Softmax中更加值得积累的数学内容是:

1. 平移不变性及其对应的Hessian核空间
2. LogSumExp的数值稳定计算
3. Hessian矩阵的协方差解释
4. 利用Gershgorin圆盘定理估计Lipschitz常数
5. 负熵函数与LogSumExp的Fenchel共轭关系
6. 利用熵正则项实现对max函数的光滑化

这些数学思想并不局限于Softmax Regression本身,在其他优化问题和深度学习模型中也具有较强的迁移价值。
