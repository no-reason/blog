# $2^n$的首位数字问题与无理数等分布定理

## 问题描述

考虑正整数序列 $\{2^n\}_{n=1}^{\infty}$，求其首位数字为 $1$ 的渐近概率，即求

$$
\lim_{N\to\infty}\frac{1}{N}
\sum_{n=1}^{N}\mathbf{1}_{\{2^n\text{的首位数字为}1\}}
$$

## 方法一：取整函数与裂项求和

记 $\alpha=\log_{10}2$。

注意到 $2^n$ 的首位数字为 $1$ 当且仅当存在非负整数 $k$，使得

$$
10^k\leq 2^n<2\cdot 10^k
$$

两边取对数，得到

$$
k\leq n\alpha<k+\alpha
$$

即

$$
0\leq\{n\alpha\}<\alpha
$$

其中 $\{x\}=x-\lfloor x\rfloor$ 表示 $x$ 的小数部分。

由于 $0<\alpha<1$，有

$$
\lfloor n\alpha\rfloor-\lfloor(n-1)\alpha\rfloor
=
\begin{cases}
1,&\{n\alpha\}<\alpha,\\
0,&\{n\alpha\}\geq\alpha.
\end{cases}
$$

事实上，

$$
(n-1)\alpha
=\lfloor n\alpha\rfloor+\{n\alpha\}-\alpha
$$

故根据 $\{n\alpha\}-\alpha$ 的正负即可得到上述结论。

因此

$$
\mathbf{1}_{\{\{n\alpha\}<\alpha\}}
=\lfloor n\alpha\rfloor-\lfloor(n-1)\alpha\rfloor
$$

利用裂项求和可得

$$
\begin{aligned}
S_N
&=\sum_{n=1}^{N}\mathbf{1}_{\{\{n\alpha\}<\alpha\}}\\
&=\sum_{n=1}^{N}
\left(\lfloor n\alpha\rfloor
-\lfloor(n-1)\alpha\rfloor\right)\\
&=\lfloor N\alpha\rfloor.
\end{aligned}
$$

因此所求概率为

$$
\boxed{
P=\lim_{N\to\infty}\frac{\lfloor N\alpha\rfloor}{N}
=\log_{10}2
}
$$

进一步，甚至可以得到精确的计数公式

$$
\boxed{S_N=\lfloor N\log_{10}2\rfloor}
$$

以及误差估计

$$
0\leq \log_{10}2-\frac{S_N}{N}<\frac{1}{N}.
$$

## 方法二：无理数等分布定理

### 无理数等分布定理

若 $\alpha\in\mathbb{R}\setminus\mathbb{Q}$，
则序列 $\{n\alpha\}_{n=1}^{\infty}$ 的小数部分在
$[0,1)$ 上均匀分布。

即对于任意 $0\leq a<b\leq1$，有

$$
\lim_{N\to\infty}\frac{1}{N}
\sum_{n=1}^{N}
\mathbf{1}_{[a,b)}(\{n\alpha\})
=b-a.
$$

等价地，对于任意 Riemann 可积函数
$f:[0,1]\to\mathbb{R}$，有

$$
\lim_{N\to\infty}\frac{1}{N}
\sum_{n=1}^{N}f(\{n\alpha\})
=\int_0^1 f(x)\mathrm{d}x.
$$

### 原问题的求解

首先证明 $\log_{10}2$ 为无理数。

若存在正整数 $p,q$，使得

$$
\log_{10}2=\frac{p}{q},
$$

则

$$
2^q=10^p=2^p5^p,
$$

这与算术基本定理矛盾。

因此 $\alpha=\log_{10}2$ 为无理数。

由无理数等分布定理，

$$
\begin{aligned}
P
&=\lim_{N\to\infty}\frac{1}{N}
\sum_{n=1}^{N}
\mathbf{1}_{[0,\alpha)}(\{n\alpha\})\\
&=\int_0^1\mathbf{1}_{[0,\alpha)}(x)\mathrm{d}x\\
&=\alpha.
\end{aligned}
$$

故

$$
\boxed{P=\log_{10}2\approx0.30103}
$$

## 无理数等分布定理的证明

### Weyl判别准则

设 $\{x_n\}_{n=1}^{\infty}$ 为实数序列。

其小数部分在 $[0,1)$ 上均匀分布，当且仅当
对于任意非零整数 $m$，有

$$
\lim_{N\to\infty}\frac{1}{N}
\sum_{n=1}^{N}e^{2\pi imx_n}=0.
$$

该判别准则本质上是通过 Fourier 系数刻画分布收敛，
与概率论中利用特征函数研究弱收敛的思想类似。

其证明的核心是先对三角多项式建立平均值收敛结论，
再利用三角多项式逼近连续周期函数，
最后通过连续函数从上下逼近区间示性函数。

### 利用Weyl判别准则证明无理数等分布定理

设 $\alpha\notin\mathbb{Q}$。

对于任意 $m\in\mathbb{Z}\setminus\{0\}$，有

$$
e^{2\pi im\alpha}\neq1.
$$

由等比数列求和公式，

$$
\begin{aligned}
\left|\frac{1}{N}\sum_{n=1}^{N}
e^{2\pi imn\alpha}\right|
&=\frac{1}{N}
\left|
\frac{e^{2\pi im\alpha}
(1-e^{2\pi imN\alpha})}
{1-e^{2\pi im\alpha}}
\right|\\
&\leq
\frac{2}{N|1-e^{2\pi im\alpha}|}\\
&\longrightarrow0.
\end{aligned}
$$

故由 Weyl 判别准则可知，
$\{n\alpha\}$ 的小数部分在 $[0,1)$ 上均匀分布。

## 推广：Benford定律

### 首位为任意数字的概率

考虑 $2^n$ 的首位数字为 $d$ 的渐近概率，
其中 $d\in\{1,2,\ldots,9\}$。

首位数字为 $d$ 当且仅当存在非负整数 $k$，使得

$$
d\cdot10^k\leq 2^n<(d+1)\cdot10^k.
$$

取对数得到

$$
\log_{10}d\leq\{n\log_{10}2\}
<\log_{10}(d+1).
$$

利用无理数等分布定理，

$$
\begin{aligned}
P(d)
&=\log_{10}(d+1)-\log_{10}d\\
&=\log_{10}\left(1+\frac{1}{d}\right).
\end{aligned}
$$

即

$$
\boxed{P(d)=\log_{10}\left(1+\frac{1}{d}\right)}
$$

这就是 Benford 定律所描述的首位数字分布。

| 首位数字 | 渐近概率 |
|---|---:|
| 1 | 30.103% |
| 2 | 17.609% |
| 3 | 12.494% |
| 4 | 9.691% |
| 5 | 7.918% |
| 6 | 6.695% |
| 7 | 5.799% |
| 8 | 5.115% |
| 9 | 4.576% |

### 一般指数序列

对于任意 $a>0$，若

$$
\log_{10}a\notin\mathbb{Q},
$$

则指数序列 $\{a^n\}_{n=1}^{\infty}$ 的首位有效数字
同样服从 Benford 分布。

进一步，对于任意进制 $b\geq2$，
若 $\log_b a\notin\mathbb{Q}$，则

$$
\boxed{
P(d)=\log_b\left(1+\frac{1}{d}\right),
\quad d=1,2,\ldots,b-1.
}
$$

## 从概率论角度理解无理数等分布

设随机变量

$$
U_N\sim\operatorname{Uniform}\{1,2,\ldots,N\},
$$

定义

$$
X_N=\{\alpha U_N\}.
$$

若 $\alpha$ 为无理数，则无理数等分布定理等价于

$$
X_N\xrightarrow{d}U[0,1].
$$

其经验分布对应的概率测度为

$$
\mu_N=\frac{1}{N}\sum_{n=1}^{N}
\delta_{\{n\alpha\}}.
$$

因此，无理数等分布定理也可以表述为

$$
\mu_N\xrightarrow{w}\lambda_{[0,1]},
$$

其中 $\lambda_{[0,1]}$ 为单位区间上的 Lebesgue 测度。

Weyl 判别准则正是通过单位圆上的 Fourier 系数

$$
\widehat{\mu}_N(m)
=\frac{1}{N}\sum_{n=1}^{N}e^{2\pi imn\alpha}
$$

刻画上述弱收敛。

这与概率论中特征函数方法和 Lévy 连续性定理
具有相似的数学思想，但两者的具体判别形式有所区别。

## 竞赛中的思想总结

### CMC

优先掌握以下初等方法：

- 对数变换；
- 取整函数与小数部分；
- 示性函数的构造；
- 裂项求和；
- 渐近频率与误差估计。

特别注意如下恒等式：

$$
\boxed{
\lfloor x\rfloor-\lfloor x-\alpha\rfloor
=\mathbf{1}_{[0,\alpha)}(\{x\}),
\quad 0<\alpha<1.
}
$$

该恒等式可以将小数部分的计数问题转化为裂项求和问题。

### Yau

进一步关注以下理论：

- 无理数等分布定理；
- Weyl 判别准则；
- Fourier 分析与三角多项式逼近；
- 经验概率测度与弱收敛；
- 通过 Fourier 系数刻画概率分布。

## 总结

对于本题，初等方法不仅可以得到渐近概率，
还可以得到精确计数公式及 $O(N^{-1})$ 的频率误差估计。

无理数等分布定理虽然使用了更强的理论，
但具有更广泛的适用性，可以处理任意首位数字、
任意满足无理性条件的底数以及一般的小数部分分布问题。

两种方法分别体现了：

- 利用特殊结构获得精确结果；
- 利用一般理论解决一类问题。