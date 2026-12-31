# 谈Yau和CMC中一系列方程相关问题的解


## 





## Yau2021个人赛P4

> 本题对应的主要trick是Picard大定理

$
\begin{aligned}
&设p非零多项式\\
&证明e^{z}=p(z)有无穷多个解\\
&\\
&证明:\\
&一种自然的想法是考虑Picard大定理\\
&\\
&那么自然的想法是需要构造本性奇点\\
&一种自然的想法是考虑换元\\
&考虑g(z)=\frac{e^\frac{1}{z}}{p(\frac{1}{z})}\\
&则由于p(z)是多项式,故知\exists r,s.t. \forall |z|<r,p(\frac{1}{z})非零\\
&又显然有0是g(z)的本性奇点\\
&故由Picard大定理可知\\
&g(z)在0的某个去心邻域内可以取遍整个复平面上除了至多一个例外之外的所有复数无穷多次\\
&显然g(z)\ne 0\\
&故知g(z)=1具有无穷多个解,故得证\\
\end{aligned}
$

## 2017 年丘成桐大学生数学竞赛个人赛第 3 题

> 本题对应的主要trick是性态分析

设 $f:\mathbb{C}\setminus\{0\}\to\mathbb{C}$ 为解析函数，且在原点附近满足

$$
|f(z)|\leq |z|^2+\frac{1}{|z|^{1/2}}.
$$

求所有满足上述条件的函数 $f(z)$。


$
\begin{aligned}
&证明:\\
&一个自然的想法是将原问题解析化\\
&考虑令g(z)=zf(z)\\
&则|g(z)|\leq |z|^{3}+|z|^{\frac{1}{2}}\\
&则知g(0)=0\\
&故知f(z)=\frac{g(z)}{z}是可去奇点\\
&故满足条件的f(z)必为整函数\\
&又若f(z)为整函数\\
&则\exists \delta _{1},s.t. \\
&\forall |z|<\delta _{1}\\
&|f(z)-f(0)|<1\\
&i.e. |f(z)|<1+|f(0)|\\
&又\exists \delta _{2},s.t. \\
&\frac{1}{|z|^{\frac{1}{2}}}>1+|f(0)|\\
&故知当|z|<\min(\delta _{1},\delta _{2})时\\
&|f(z)|\leq |z|^{2}+\frac{1}{|z|^{1/2}}\\
&故知所求的f即为所有整函数\\
\end{aligned}
$


## 2016 年丘成桐大学生数学竞赛团体赛第 3 题第（1）问

> 本题的主要trick是Laurent展开,而且要注意Laurent展开在2具有类似Fourier级数的正交性

设 $D=\{z\in\mathbb{C}:|z|<1\}$ 为单位圆盘，函数 $f$ 在 $D\setminus\{0\}$ 内解析，且满足

$$
\iint_D |f(z)|^2\,dx\,dy<+\infty.
$$

证明：$z=0$ 为 $f(z)$ 的可去奇点。


$
\begin{aligned}
&本题其实Laurent展开掉就已经解决一大半问题了:\\
&设f(z)=\sum_{n=-\infty}^{+\infty}a_{n}z^{n}\\
&则有\int\int_{D}|f(z)|^{2}dxdy=\int_{0}^{1}\int_{0}^{2\pi}\sum_{n=-\infty}^{+\infty}|a_{n}|^2r^{2n}r\,dr\,d\theta\\
&=2\pi\int_{0}^{1}\sum_{n=\infty}^{+\infty}|a_{n}|^{2}r^{2n+1}dr\\
&=\sum_{n=-\infty}^{+\infty}|a_{n}|^{2}\int_{0}^{1}r^{2n+1}dr\\
&当n\leq -1时RHS发散\\
&故知\forall n\leq -1,a_{n}=0\\
&故得证\\
\end{aligned}
$

## 2022年个人赛第二题

**Problem 2.** Let $U\subset\mathbb{C}$ be a non-empty open set and $f:U\to U$ be a non-constant holomorphic function. Prove that, if $f\circ f=f$, then $f(z)\equiv z$ for all $z\in U$.


## 2022年个人赛 Problem 5

Let $\Omega\subset\mathbb{R}^3$ be a bounded domain with smooth boundary. Assume that

$$
u\in C(\overline{\mathbb{R}^3-\Omega})
$$

is a harmonic function on $\mathbb{R}^3-\Omega$ so that

$$
u|_{\partial\Omega}=1
\quad\text{and}\quad
\lim_{|x|\to\infty}|u(x)|=0.
$$

Prove that for such $u$,

$$
\lim_{|x|\to\infty}|x|u(x)
$$

exists.


**这题需要记忆的技巧是,对于全纯函数/调和函数而言,如果我们需要证明某一点/无穷远处极限存在只需证明有界即可**


$
\begin{aligned}
&证明:\\
&我们首先证明|x|u(x)有界\\
&这等价于证明\exists C,s.t. \\
&|u(x)|\leq |\frac{c}{x}|\\
&\\
&由于x是调和函数所有我们可知\\
&\forall C,u(x)-\frac{C}{x}均为调和函数\\
&由调和函数的最值定理可知\\
&u(x)-\frac{C}{x}的最值一定在边界取到\\
&由于\lim_{|x|\to\infty}|u(x)|=0\\
&\exists R>0,s.t. \Omega \subset B(0,R)\\
&此时设M=max_{|x|=R}|u(x)|\\
&取C=2MR\\
&则\forall |x|\geq R\\
&考虑u(x)-\frac{C}{x}的最大值\\
&由调和函数的最值定理可知\\
&我们只需check,|x|=R和|x|\to \infty\\
&当x\to \infty时,u(x)-\frac{C}{x}\to 0\\
&当|x|=R时,u(x)-\frac{C}{x}\leq M-2M=-M<0\\
&故知|u(x)|\leq \frac{C}{x}\\
&故知|x|u(x)确有界\\
&\\
&下面考虑证明|x|u(x)极限存在\\
&\\
&由于调和函数的可去奇点定理\\
&我们只需考虑构造某种变换\\
&s.t. xu(x)变成某种调和函数\\
&一种自然的想法是对其做Klevin变换\\
&考虑令y=\frac{x}{|x|^{2}}\\
&则|x|u(x)=\frac{1}{|y|}u(\frac{y}{|y|^{2}})\\
&经验证可知上式为调和函数\\
&故知得证\\
\end{aligned}
$