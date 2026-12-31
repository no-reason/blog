# Banach 空间上的有界线性算子

**考试会考有界线性算子的范数具体是什么**

# Banach 空间上的有界线性算子

### 命题 1.1

若 $A, B \in \mathcal{L}(X, Y)$，$\alpha$ 是常数，则 $A + B, \alpha A \in \mathcal{L}(X, Y)$，而且

$$
\| A + B \| \leq \| A \| + \| B \|, \quad \| \alpha A \| = |\alpha| \| A \|.
$$

此外，$\| A \| = 0$ 当且仅当 $A = 0$，从而 $\mathcal{L}(X, Y)$ 按算子范数是赋范线性空间。

这里 $A + B, \alpha A$ 是逐点定义的：

$$
(A + B)x = Ax + Bx, \quad (\alpha A)x = \alpha (Ax), \quad \forall x \in X.
$$

---

### 命题 1.2

(这个关于\lim 和sup 为什么能换序的问题请教了一下老师,老师说是因为$\|A_{n}x-A_{m}x\|\leq \|A_{n}-A_{m}\|\|x\|$具有某种一致性所以才能换序.这个课后还需要再理解一下).

设 $X$ 是赋范线性空间，$Y$ 是 Banach 空间，则 $\mathcal{L}(X, Y)$ 也是 Banach 空间。

**证** 由命题 1.1，只须证明 $\mathcal{L}(X, Y)$ 是完备的。设 $\{ A_n \}_{n=1}^{\infty}$ 是 $\mathcal{L}(X, Y)$ 中 Cauchy 序列，则对任何 $x \in X$，从

$$
\| A_n x - A_m x \| \leq \| A_n - A_m \| \| x \|,
$$

可见 $\{ A_n x \}_{n=1}^{\infty}$ 是 $Y$ 中 Cauchy 序列。而 $Y$ 是完备的，故有唯一的 $y \in Y$，使 $\displaystyle \lim_{n \to \infty} A_n x = y$。现在定义 $Ax = y$。易见 $A$ 是线性的。因为赋范线性空间的 Cauchy 序列是有界的（参见第一章习题 6），故存在常数 $M > 0$，使 $\| A_n \| \leq M$，$n = 1, 2, \dots$。则

$$
\| Ax \| = \lim_{n \to \infty} \| A_n x \| \leq \lim_{n \to \infty} \| A_n \| \| x \| \leq M \| x \|.
$$

可见 $A \in \mathcal{L}(X, Y)$。又

$$
\begin{aligned}
\| A_n - A \| &= \sup_{\| x \| = 1} \| (A_n - A)x \| \\
&= \sup_{\| x \| = 1} \lim_{m \to \infty} \| (A_n - A_m)x \| \\
&= \lim_{m \to \infty} \sup_{\| x \| = 1} \| (A_n - A_m)x \| \\
&= \lim_{m \to \infty} \| A_n - A_m \| \to 0,
\end{aligned}
$$

当 $n \to \infty$。证毕。

对于 Banach 空间 $X$，$\mathcal{L}(X)$ 不仅是 Banach 空间，而且是个代数。因为对任何 $A, B \in \mathcal{L}(X)$，可如下定义乘法：

$$
(AB)x = A(Bx), \quad x \in X.
$$

---

### 命题 1.3

设 $A, B \in \mathcal{L}(X)$，则 $AB \in \mathcal{L}(X)$，且

$$
\| AB \| \leq \| A \| \| B \|.
$$

特别，对任意正整数 $n$

$$
\| A^n \| \leq \| A \|^n.
$$

---

### 命题 1.4

线性空间 $X$ 上的范数 $\| \cdot \|_1$ 与 $\| \cdot \|_2$ 等价的充分必要条件是存在正数 $r_1, r_2$ 使

$$
r_1 \leq \frac{\| x \|_2}{\| x \|_1} \leq r_2, \quad \text{当 } x \neq 0.
$$

---

### 命题 1.5

设 $X, Y$ 都是赋范线性空间，$A: X \to Y$ 是线性映射。那么 $A$ 是单射的，且定义在 $R(A)$ 上的算子 $A^{-1}$ 是连续的充分必要条件是存在常数 $m > 0$ 使

$$
\| Ax \| \geq m \| x \|, \quad \forall x \in X.
$$

**证** 先证充分性。显然 $Ax = 0$ 蕴含 $x = 0$，故 $A$ 是单射的，从而 $A^{-1}$ 是定义在 $R(A)$ 上的线性映射。设 $y = Ax$，则 $x = A^{-1}y$。由假设 $\| y \| \geq m \| A^{-1}y \|$，足见 $A^{-1}$ 是有界的。

条件还是必要的。否则，对每个正整数 $n$，有 $x_n \in X$，使

$$
\| A x_n \| < \frac{1}{n} \| x_n \|.
$$

设 $y_n = Ax_n$，则

$$
\| y_n \| < \frac{1}{n} \| A^{-1} y_n \|.
$$

可见 $A^{-1}$ 不是有界的，与假设 $A^{-1}$ 是连续的矛盾。证毕。




### 定理 1.1

设 $X$ 为 Banach 空间，$A \in \mathcal{L}(X)$，且 $\| A \| < 1$，则 $I - A$ 是有界可逆的，且

$$
(I - A)^{-1} = \sum_{n=0}^{\infty} A^n,
$$

$$
\| (I - A)^{-1} \| \leq \frac{1}{1 - \| A \|}.
$$

这里 $A^0 = I$ 是恒等算子。


### 定理 1.2

对任何 $A \in \mathcal{L}(X)$，

$$
\lim_{n \to \infty} \left( \| A^n \| \right)^{1/n} = \inf_{n} \left( \| A^n \| \right)^{1/n}.
$$

---


**证** 记 $ r = \inf_{n} \left( \| A^n \| \right)^{1/n} $。显然 $ \lim_{n \to \infty} \left( \| A^n \| \right)^{1/n} \geq r $，为此只须求证
\[
\varlimsup_{n \to \infty} \left( \| A^n \| \right)^{1/n} \leq r.
\]

根据下确界定义，任给 $ \varepsilon > 0 $，必有正整数 $ m $，使
\[
\| A^m \|^{1/m} < r + \varepsilon.
\]

对任何正整数 $ n $，必有非负整数 $ k, j $（$ 0 \leq j < m $），使 $ n = km + j $。于是由命题 1.3 可得
\[
\| A^n \| \leq \| A^{km} \| \| A^j \| \leq \| A^m \|^k \| A \|^j,
\]
从而
\[
\| A^n \|^{1/n} \leq \| A^m \|^{k/n} \| A \|^{j/n} \leq (r + \varepsilon)^{km/n} \| A \|^{j/n}.
\]

注意到 $ \frac{km}{n} \to 1 $，$ \frac{j}{n} \to 0 $（当 $ n \to \infty $），故
\[
\varlimsup_{n \to \infty} \| A^n \|^{1/n} \leq r + \varepsilon.
\]

因 $ \varepsilon $ 是任意的，即得所欲证不等式。证毕。


### 例 3

设 $K(s, t)$ 在 $a \leq s, t \leq b$ 上连续，对 $C[a, b]$ 上的 Volterra 积分算子

$$
(Vx)(s) = \int_a^s K(s, t) x(t) \, dt, \quad x = x(s) \in C[a, b],
$$

令 $\mu = \max_{a \leq s, t \leq b} |K(s, t)|$，则

$$
\begin{aligned}
|(Vx)(s)| &= \left| \int_a^s K(s, t) x(t) \, dt \right| \\
&\leq \int_a^s |K(s, t)| |x(t)| \, dt \\
&\leq \mu \| x \| (s - a),
\end{aligned}
$$

$$
\begin{aligned}
|(V^2 x)(s)| &= \left| \int_a^s K(s, t) (Vx)(t) \, dt \right| \\
&\leq \int_a^s |K(s, t)| |(Vx)(t)| \, dt \\
&\leq \int_a^s \mu \cdot \| x \| (t - a) \, dt \\
&= \mu^2 \| x \| \frac{(s - a)^2}{2!},
\end{aligned}
$$

一般地

$$
|(V^n x)(s)| \leq \mu^n \| x \| \frac{(s - a)^n}{n!}, \quad n = 1, 2, \dots.
$$

从而

$$
\begin{aligned}
\| V^n x \| &= \max_{a \leq s \leq b} |(V^n x)(s)| \\
&\leq \mu^n \| x \| \frac{(b - a)^n}{n!}, \quad n = 1, 2, \dots.
\end{aligned}
$$

故

$$
\| V^n \| \leq \mu^n \frac{(b - a)^n}{n!}, \quad n = 1, 2, \dots.
$$

因为 $(n!)^{1/n} \to \infty$，当 $n \to \infty$。故

$$
\lim_{n \to \infty} \| V^n \|^{1/n} = 0.
$$

$
\begin{aligned}
&A_{n}\to A,B_{n}\to B in L(X),\alpha _{n}\to \alpha \in C\\
&A_{n}+B_{n}\to A+B,\alpha _{n}A_{n}\to \alpha A in L(X)\\
&A_{n}B_{n}\to AB in L(X)\\
&若A_{n}^{-1}存在,A^{-1}存在,则A_{n}^{-1}\to A^{-1} in L(X)\\
\end{aligned}
$


**命题 1.6** 对有界可逆的 $ A \in L(X) $，其逆 $ A^{-1} $ 是 $ A $ 的连续函数，而且 $ L(X) $ 中全体有界可逆元形成一个开集。

**证** 设 $ A_0 \in L(X) $ 是有界可逆的，从
\[
A = A_0 - (A_0 - A) = A_0 \left[ I - A_0^{-1}(A_0 - A) \right]
\]
及习题 5 可知，当 $ \| A_0 - A \| $ 充分小时，$ A $ 也是有界可逆的，且
\[
\begin{aligned}
A^{-1} &= \left[ I - A_0^{-1}(A_0 - A) \right]^{-1} A_0^{-1} \\
&= A_0^{-1} + \sum_{n=1}^{\infty} \left[ A_0^{-1}(A_0 - A) \right]^n A_0^{-1}.
\end{aligned}
\]
因为当 $ \| A_0 - A \| $ 充分小时，$ \| A_0^{-1}(A_0 - A) \| < 1 $，根据定理 1.1，$ I - A_0^{-1}(A_0 - A) $ 有界可逆，且上式右端级数收敛。于是
\[
\begin{aligned}
\| A^{-1} - A_0^{-1} \| &\leq \sum_{n=1}^{\infty} \left\| \left[ A_0^{-1}(A_0 - A) \right]^n \right\| \left\| A_0^{-1} \right\| \\
&\leq \frac{ \| A_0^{-1}(A_0 - A) \| \| A_0^{-1} \| }{ 1 - \| A_0^{-1}(A_0 - A) \| } \\
&\leq \frac{ \| A_0^{-1} \|^2 }{ 1 - \| A_0^{-1} \| \| A_0 - A \| } \| A_0 - A \|.
\end{aligned}
\]
由此可见 $ A^{-1} $ 是 $ A $ 的连续函数。证毕。


## Hahn-Banach 定理


**定理 2.1（Banach 扩张定理，1929）** 设 $ f(x) $ 是实线性空间 $ X $ 中线性流形 $ G $ 上的实线性泛函，如果有 $ X $ 上的实值泛函 $ p(x) $，使

(1) $ p(x + y) \leq p(x) + p(y) $，$ p(tx) = tp(x) $，当 $ x, y \in X $，$ t \geq 0 $；

(2) $ f(x) \leq p(x) $，当 $ x \in G $，

则存在 $ X $ 上的实线性泛函 $ F(x) $，使

\[
F(x) = f(x), \quad \text{当 } x \in G,
\]

且

\[
F(x) \leq p(x), \quad \text{当 } x \in X.
\]


**证** 若 $ G = X $，定理是显然的，下面假定 $ G \neq X $。设 $ x_0 \in X \setminus G $，考虑如下形式的点集：
\[
\mathcal{M} = \{ \lambda x_0 + x : \lambda \text{ 是实数}, x \in G \}.
\]
它是包含 $ x_0 $ 与 $ G $ 的最小线性流形。先往证在 $ \mathcal{M} $ 上存在实线性泛函 $ F_1(x) $，使
\[
\begin{cases}
F_1(x) = f(x), & \text{当 } x \in G, \\
F_1(x) \leq p(x), & \text{当 } x \in \mathcal{M}.
\end{cases} \tag{2.3}
\]

设 $ F_1(x_0) = r_0 $（待定）。根据对 $ F_1 $ 的要求，必须
\[
F_1(\lambda x_0 + x) = \lambda F_1(x_0) + f(x) \leq p(\lambda x_0 + x), \quad \text{当 } \lambda \in \mathbb{R}, x \in G.
\]
因此
\[
\lambda r_0 \leq p(\lambda x_0 + x) - f(x) \tag{2.4}
\]
对一切 $ \lambda \neq 0, x \in G $ 都成立。以下分两种情况来讨论：

当 $ \lambda > 0 $，
\[
\begin{aligned}
r_0 &\leq \frac{1}{\lambda} \left[ p(\lambda x_0 + x) - f(x) \right] \\
&= p\left( x_0 + \frac{x}{\lambda} \right) - f\left( \frac{x}{\lambda} \right) \\
&= p(x_0 + x') - f(x'), \quad x' \in G.
\end{aligned}
\]

当 $ \lambda < 0 $，
\[
\begin{aligned}
r_0 &\geq \frac{1}{\lambda} \left[ p(\lambda x_0 + x) - f(x) \right] \\
&= \frac{|\lambda|}{\lambda} \left[ p\left( \frac{\lambda x_0}{|\lambda|} + \frac{x}{|\lambda|} \right) - f\left( \frac{x}{|\lambda|} \right) \right] \\
&= -\left[ p(-x_0 + x'') - f(x'') \right], \quad x'' \in G.
\end{aligned}
\]

总之，条件 (2.4) 相当于
\[
p(-x_0 + x'') + f(x'') \leq r_0 \leq p(x_0 + x') - f(x'), \quad x', x'' \in G. \tag{2.5}
\]

要想这样的 $ r_0 $ 存在必须且只须 (2.5) 式右端恒不小于左端，即
\[
f(x') + f(x'') \leq p(x_0 + x') + p(-x_0 + x''), \quad \forall x', x'' \in G.
\]
由假设 (1) 与 (2)，
\[
\begin{aligned}
f(x') + f(x'') &= f(x' + x'') \\
&\leq p(x' + x'') \\
&= p(x_0 + x' - x_0 + x'') \\
&\leq p(x_0 + x') + p(-x_0 + x''), \\
&\quad \forall x', x'' \in G.
\end{aligned}
\]
由此可见 (2.5) 式右端确实恒不小于左端。兹令
\[
\sup_{x'' \in G} \left[ - p(-x_0 + x'') + f(x'') \right] \leq r_0 \leq \inf_{x' \in G} \left[ p(x_0 + x') - f(x') \right].
\]
由如此 $ r_0 $ 所确定的线性泛函 $ F_1(x) $ 显然满足 (2.3)。

考察实线性泛函 $ g(x) $，其定义域记作 $ \mathcal{D}(g) $。如果
\[
G \subset \mathcal{D}(g),
\]
且
\[
\begin{cases}
g(x) = f(x), & \text{当 } x \in G, \\
g(x) \leq p(x), & \text{当 } x \in \mathcal{D}(g),
\end{cases}
\]
则称 $ g $ 为 $ f $ 的**扩张**。设 $ f $ 的所有扩张的集合为 $ \mathcal{R} $，规定 $ \mathcal{R} $ 中的序如下：若 $ g_1, g_2 \in \mathcal{R} $，且 $ \mathcal{D}(g_1) \subset \mathcal{D}(g_2) $，$ g_1(x) = g_2(x) $（当 $ x \in \mathcal{D}(g_1) $），则 $ g_1 \prec g_2 $。于是 $ \mathcal{R} $ 是非空的偏序集。对 $ \mathcal{R} $ 中任何全序子集 $ \mathcal{S} $，可以作出实线性泛函 $ h(x) $，使
\[
\mathcal{D}(h) = \bigcup_{g \in \mathcal{S}} \mathcal{D}(g),
\]
\[
h(x) = g(x), \quad \text{当 } x \in \mathcal{D}(g), g \in \mathcal{S}.
\]
则 $ h \in \mathcal{R} $，且对一切 $ g \in \mathcal{S} $，都有 $ g \prec h $，即 $ h $ 是 $ \mathcal{S} $ 的上界。根据 **Zorn 引理**，$ \mathcal{R} $ 中有极大元 $ F $。当然 $ F $ 是 $ f $ 的扩张。如果 $ \mathcal{D}(F) \neq X $，则如前面第一部分的证明，$ F $ 可以再扩张，这与 $ F $ 的极大性矛盾。于是 $ \mathcal{D}(F) = X $，即 $ F $ 是 $ X $ 上实线性泛函。容易验证 $ F $ 即为所求者。证毕。



**定理 2.2（Bohnenblust – Sobczyk, 1938）** 设 $ f(x) $ 是复线性空间 $ X $ 之线性流形 $ G $ 上的线性泛函，如果有 $ X $ 上实值泛函 $ p(x) $，使

(1) $ p(x + y) \leq p(x) + p(y) $，$ p(\alpha x) = |\alpha| p(x) $，$ \forall x, y \in X $，$ \alpha \in \mathbb{C} $；

(2) $ |f(x)| \leq p(x) $，当 $ x \in G $，

则存在 $ X $ 上线性泛函 $ F(x) $，使

\[
F(x) = f(x), \quad \text{当 } x \in G,
\]

且

\[
|F(x)| \leq p(x), \quad \text{当 } x \in X.
\]


**证** 设 $ f(x) $ 的实部为 $ f_1(x) $，虚部为 $ f_2(x) $，即

\[
f_1(x) = \frac{f(x) + \overline{f(x)}}{2},
\]

\[
f_2(x) = \frac{f(x) - \overline{f(x)}}{2\mathrm{i}}.
\]

则

\[
f(x) = f_1(x) + \mathrm{i} f_2(x),
\]

而且 $ f_1(x), f_2(x) $ 都是 $ G $ 上的实线性泛函。注意 $ f(x) $ 是复线性空间上线性泛函，因此

\[
\begin{aligned}
\mathrm{i}\left[ f_1(x) + \mathrm{i} f_2(x) \right] &= \mathrm{i} f(x) = f(\mathrm{i}x) \\
&= f_1(\mathrm{i}x) + \mathrm{i} f_2(\mathrm{i}x), \quad x \in G.
\end{aligned}
\]

比较两端的实部，便有

\[
f_1(\mathrm{i}x) = -f_2(x), \quad x \in G.
\]

从而

\[
f(x) = f_1(x) - \mathrm{i} f_1(\mathrm{i}x), \quad x \in G.
\]

这说明 $ f $ 可以由其实部唯一确定。

因为复线性空间也可以看作实线性空间，故 $ f_1 $ 可视为实线性流形 $ G $ 上的实线性泛函，而且

\[
f_1(x) \leq |f(x)| \leq p(x), \quad \text{当 } x \in G.
\]

由定理 2.1，$ f_1 $ 可以扩张成线性空间 $ X $ 上的实线性泛函 $ F_1 $，且

\[
F_1(x) = f_1(x), \quad \text{当 } x \in G,
\]

\[
F_1(x) \leq p(x), \quad \text{当 } x \in X.
\]

令

\[
F(x) = F_1(x) - \mathrm{i} F_1(\mathrm{i}x), \quad x \in X.
\]

显然，$ \forall x, y \in X $，$ F(x + y) = F(x) + F(y) $，且当 $ t $ 是实数时，

\[
F(tx) = tF(x).
\]

又

\[
\begin{aligned}
F(\mathrm{i}x) &= F_1(\mathrm{i}x) - \mathrm{i} F_1(-x) = F_1(ix)-i(-F_1(x))=F_1(ix)+iF_1(x)\\
&=\mathrm{i} F_1(x) + F_1(\mathrm{i}x) \\
&= \mathrm{i}\left( F_1(x) - \mathrm{i} F_1(\mathrm{i}x) \right) = \mathrm{i} F(x).
\end{aligned}
\]

故 $ F(x) $ 是复线性空间 $ X $ 上线性泛函。

当 $ x \in G $，也有 $ \mathrm{i}x \in G $，从而

\[
F(x) = F_1(x) - \mathrm{i} F_1(\mathrm{i}x) = f_1(x) - \mathrm{i} f_1(\mathrm{i}x) = f(x).
\]

当 $ x \in X $，如果 $ F(x) \neq 0 $，令 $ \theta = \arg F(x) $，则

\[
\begin{aligned}
|F(x)| &= F(x)\mathrm{e}^{-\mathrm{i}\theta} = F\left( \mathrm{e}^{-\mathrm{i}\theta} x \right) \\
&= \operatorname{Re} F\left( \mathrm{e}^{-\mathrm{i}\theta} x \right) = F_1\left( \mathrm{e}^{-\mathrm{i}\theta} x \right) \\
&\leq p\left( \mathrm{e}^{-\mathrm{i}\theta} x \right) = p(x).
\end{aligned}
\]

如果 $ F(x) = 0 $，不等式显然成立。证毕。

**定理 2.3（Hahn–Banach，1927）** 对于赋范线性空间 $ X $ 之线性流形 $ G $ 上的连续线性泛函 $ f(x) $，恒有 $ X $ 上的连续线性泛函 $ F(x) $，使

(1) $ F(x) = f(x) $，当 $ x \in G $，

(2) $ \| F \| = \| f \|_G $。

这里 $ \| f \|_G $ 表示 $ f $ 作为 $ G $ 上连续线性泛函的范数，下同。

**证** 令

\[
p(x) = \| f \|_G \| x \|, \quad \text{当 } x \in X.
\]

不难验证 $ f, p $ 满足定理 2.2 的条件，于是存在 $ X $ 上线性泛函 $ F(x) $，使

\[
F(x) = f(x), \quad \text{当 } x \in G,
\]

且

\[
|F(x)| \leq p(x) = \| f \|_G \| x \|, \quad \text{当 } x \in X.
\]

因此 $ F $ 是 $ X $ 上有界线性泛函，而且

\[
\| F \| \leq \| f \|_G.
\]

但 $ F $ 是 $ f $ 的扩张，因而 $ F $ 的范数不会小于 $ f $ 的范数，即 $ \| F \| \geq \| f \|_G $。总之

\[
\| F \| = \| f \|_G.
\]

证毕。


**命题 2.1** 设 $ X $ 是赋范线性空间，任给非零的 $ x_0 \in X $，总存在 $ X $ 上的连续线性泛函 $ f $ 满足

(1) $ \| f \| = 1 $,

(2) $ f(x_0) = \| x_0 \| $.

**证** 取 $ G = \{ \alpha x_0 : \alpha \in \mathbb{C} \} $，定义

\[
f_1(\alpha x_0) = \alpha \| x_0 \|, \quad \alpha \in \mathbb{C}.
\]

则 $ G $ 是 $ X $ 中线性流形，$ f_1 $ 是 $ G $ 上连续线性泛函，$ \| f_1 \|_G = 1 $，$ f_1(x_0) = \| x_0 \| $。根据定理 2.3 可见命题为真。证毕。

这个命题说明在非零的赋范线性空间上，总存在非零的连续线性泛函。但是对一般的距离线性空间，这可不一定成立。试看第一章 §8 中例 4 所说的距离线性空间 $ S[0,1] $。

**命题 2.2分离定理** 

设 $ X $ 是赋范线性空间，$ E $ 是 $ X $ 的闭子空间，$ x_0 \in X \setminus E $，则存在 $ X $ 上有界线性泛函 $ f $ 满足

(1) $ f(x) = 0 $，当 $ x \in E $，

(2) $ f(x_0) = 1 $，

(3) $ \| f \| = \dfrac{1}{d} $，

这里 $ d = \operatorname{dist}(x_0, E) > 0 $。


**证** 取 $ G = \{ \alpha x_0 + x : \alpha \in \mathbb{C}, x \in E \} $，定义

\[
f_1(\alpha x_0 + x) = \alpha, \quad \text{当 } \alpha x_0 + x \in G.
\]

易见 $ G $ 是 $ X $ 中包含 $ E $ 与 $ x_0 $ 的线性流形，$ f_1 $ 是 $ G $ 上线性泛函。往证 $ f_1 $ 是有界的，且 $ \| f_1 \|_G = \dfrac{1}{d} $。

首先，对任意的 $ \alpha x_0 + x \in G $，只要 $ \alpha \neq 0 $，

\[
\| \alpha x_0 + x \| = |\alpha| \left\| x_0 + \frac{x}{\alpha} \right\| \geq |\alpha| d.
\]

故

\[
|f_1(\alpha x_0 + x)| = |\alpha| \leq \frac{\| \alpha x_0 + x \|}{d}.
\]

当 $ \alpha = 0 $ 时，上述不等式显然成立。由此可知，$ f_1 $ 是有界的，且

\[
\| f_1 \|_G \leq \frac{1}{d}.
\]

另一方面，任给 $ \varepsilon > 0 $，存在 $ x_1 \in E $，使

\[
\| x_0 - x_1 \| < d + \varepsilon,
\]

于是，对任意的 $ \alpha \in \mathbb{C} $，

\[
\| \alpha x_0 - \alpha x_1 \| = |\alpha| \| x_0 - x_1 \| < |\alpha|(d + \varepsilon),
\]

故

\[
|f_1(\alpha x_0 - \alpha x_1)| = |\alpha| \geq \frac{\| \alpha x_0 - \alpha x_1 \|}{d + \varepsilon}.
\]

从而

\[
\| f_1 \|_G \geq \frac{1}{d + \varepsilon}.
\]

$ \varepsilon > 0 $ 是任意的，故 $ \| f_1 \|_G \geq \dfrac{1}{d} $。总之，$ \| f_1 \|_G = \dfrac{1}{d} $。

最后，对 $ G, f_1 $ 应用定理 2.3 便知命题为真。证毕。


**命题 2.1** 设 $ X $ 是赋范线性空间，任给非零的 $ x_0 \in X $，总存在 $ X $ 上的连续线性泛函 $ f $ 满足

(1) $ \| f \| = 1 $,

(2) $ f(x_0) = \| x_0 \| $.

**证** 取 $ G = \{ \alpha x_0 : \alpha \in \mathbb{C} \} $，定义

$$
f_1(\alpha x_0) = \alpha \| x_0 \|, \quad \alpha \in \mathbb{C}.
$$

则 $ G $ 是 $ X $ 中线性流形，$ f_1 $ 是 $ G $ 上连续线性泛函，$ \| f_1 \|_G = 1 $，$ f_1(x_0) = \| x_0 \| $。根据定理 2.3 可见命题为真。证毕。

这个命题说明在非零的赋范线性空间上，总存在非零的连续线性泛函。但是对一般的距离线性空间，这可不一定成立。试看第一章 §8 中例 4 所说的距离线性空间 $ S[0,1] $。


**在赋范线性空间中任意一个非零元都会对应一个连续线性泛函**


$
\begin{aligned}
&我门利用命题2.2来考虑证明\\
&x_{0}与\{0\}分离\\
&故由命题2.2可知\\
&\exists f_{1}\in X^{'}\\
&s.t. f_{1}(x_{0})=1\\
&\|f_{1}\|=\frac{1}{\|x_{0}\|}\\
&故知取f=\|x_{0}\|f_{1}即可\\
\end{aligned}
$

**该定理也可以用来说明之前将泛函和内积之间关系,需要对偶空间中的泛函足够多的这个概念**

**距离空间中上述定理不成立的例子**

$
\begin{aligned}
&S[0,1]=\{f:[0,1]\to R,f可测\}\\
&d(f,g)=\int_{0}^{1}\frac{|f(t)-g(t)|}{1+|f(t)-g(t)|}dt\\
&\\
&上述距离空间中事实上不存在非零的连续线性泛函\\
&\\
&假设\exists 0\ne F\in S[0,1]'\\
&\\
&则\exists x_{0}\in S[0,1]\\
&s.t. F(x_0)\ne 0\\
&x_{11}(t)=\begin{cases}
x_{0}(t),t\in [0,1/2]\\
0,t\in [1/2,1]\\
\end{cases}\\
&x_{12}(t)=\begin{cases}
0,t\in [0,1/2]\\
x_{0}(t),t\in [1/2,1]\\
\end{cases}\\
&0\ne F(x_{0})=F(x_{11}+x_{12})=F(x_{11})+F(x_{12})\\
&\\
&\\
&定义x_{1}=x_{1j},j=1,2\\
&0\ne F(x_1)(如果F(x_1),F(x_2)都是零就矛盾了)\\
&msuppx_{1}\leq 1/2\\
&\\
&依次递归下去得到x_{n}\\
&x_{n}\in S[0,1]\\
&F(x_{n})\ne 0\\
&且m(supp x_{n})<\frac{1}{2^{n}}\\
&令y_{n}=\frac{x_{n}}{F(x_{n})}\\
&下面考虑证明y_{n}\to 0\\
&d(y_{n},0)=\int _{0}^{1}\frac{|y_{n}(t)|}{1+|y_{n}(t)|}dt\\
&\leq 1\cdot m(supp y_{n})\\
&\leq \frac{1}{2^{n}}\\
&\to 0\\
&但F(y_{n})=1\\
&故知矛盾\\
\end{aligned}
$

**注意Hahn-Banach扩张定理的一个很重要的方面就是：分离**

### 命题(老师作为例子来讲)

$
\begin{aligned}
&\forall x_{0}\ne y_{0},x_{0},y_{0}\in X,X是Banach空间\\
&则\exists f\in X^{'}\\
&s.t. f(x_{0})\ne f(y_{0})\\
&Prove:\\
&令z_{0}=x_{0}-y_{0}\ne 0\\
&则\exists f\in X^{'}\\
&s.t. f(z_{0})\ne 0\\
&\Rightarrow \\
&f(x_{0})\ne f(y_{0})\\
&\\\\
&直观的例子:\\
&f\in (R^{3})'\\
&\{x\in R^{3}|f(x)=0\}\\
&是一个(过原点)的平面\\
&\{x\in R^{3}|f(x)=5\}\\
&还是一个平面只不过不过原点了\\
&这种平面被称之为超平面\\
&\\
\end{aligned}
$

**命题 2.3** 设 $ M $ 是赋范线性空间 $ X $ 中线性流形，$ x_0 \in X $，则

$$
x_0 \in \overline{M} \iff \text{对 } X \text{ 上任何连续线性泛函 } f,\quad f(x) = 0,\ \forall x \in M,\ \text{蕴含 } f(x_0) = 0.
$$

**证** 这是命题 2.2 的直接推论。

**推论** 设 $ S $ 是赋范线性空间 $ X $ 的子集，$ x_0 \in X $，则

$$
x_0 \text{ 可以用 } S \text{ 中向量的线性组合来逼近} \iff \text{对 } X \text{ 上任何连续线性泛函 } f,\quad f(x) = 0,\ \forall x \in S,\ \text{蕴含 } f(x_0) = 0.
$$

**证** 只须取命题 2.3 中 $ M $ 为 $ S $ 中元张成的线性流形即可。

正是鉴于这个推论，人们才说 Hahn–Banach 定理是处理某些逼近问题之经典方法的基础。


**该命题的几何意义是:x_{0}与M若不能被超平面分离,则x_{0}在M的闭包中**

**分离性问题就要优先考虑Hahn-Banach扩张定理**

$
\begin{aligned}
&证明:\\
&\Rightarrow \\
&\exists x_{n}\in M,s.t. x_{n}\to x_{0}\\
&\\
&f(x_{0})=\lim_{n\to \infty}f(x_{n})=0\\
&\Leftarrow \\
&若x_{0}\notin \overline{M}\\
&则\exists f_{0}\in X^{'}\\
&s.t. \\
&f_{0}(\overline{M})=0\\
&f_{0}(x_{0})\ne 0\\
&\\
&\\
&f\in X'\\
&\|f\|=\sup_{\|x\|=1}|f(x)|x\in X\\
&则\|x\|=\sup_{\|f\|=1,f\in X^{'}}|f(x)|\\
&(向量范数可以用对偶范数来表示)\\
&\|x\|\geq \sup_{\|f\|=1,f\in X^{'}}|f(x)|显然成立\\
&由Hahn-Banach扩张定理\\
&若x\ne 0\\
&\exists f_{0}\in X^{'}\\
&\|f_{0}\|=1\\
&且\|f_{0}(x)\|=\|x\|\\
&故知\|x\|=|f_{0}(x)|\\
&(书上143页第8题)\\
&(是同类型的题目)\\
&(7,8)两个题留作页\\
&\\\\
&下面讨论哪些Banach空间一定具有拓扑补\\
&\\
&M是(X,\|\cdot\|)的有限维线性子空间\\
&则\exists 闭子空间N,s.t. \\
&M+N=X\\
&M\cap N=\{0\}\\
&\\
&(如果涉及到闭这个性质之后一般都要用更高的维度来处理问题)\\
&(就类似于抽象代数里面考虑商空间的这种处理)\\
&(利用映射来研究问题)\\
&\\
&证明:\\
&取\{x_{1},\cdots ,x_{n}\}s为M的一组基\\
&M_{j}=span\{x_{1},\cdots ,x_{j-1},x_{j+1},\cdots ,x_{n}\}\\
\\
&由x_{j}\notin M_{j},Hahn-B定理\\
&\exists f_{j}\in X^{'}\\
&s.t. \\
&f_{j}|_{M_{j}}=0\\
&f_{j}(x_{j})=1\\
&\\
&定义:\\
&P:X\to X(实际上是X\to M)\\
&p(x)=\sum_{j=1}^{n}f_{j}(x)x_{j}\\
&\\
&(事实上容易验证p(x)是幂等算子(投影算子))\\
&\\
&显然p(x)也是有界线性算子\\
&\\
&定义N=Im (I-P)\\
&\\
&证明:Im (I-P)=Ker(P)\\
&\forall x\in Im (I-P)\\
&\exists y\in X,s.t. x=(I-P)y\\
&由P的幂等性显然Im (I-P)\subset Ker(P)\\
&y=(I-P)y+Py\\
&故知有Im(I-P)=Ker (P)\\
&\\
&相交为零就是高代经典证法,easy\\
\end{aligned}
$

像命题 2.4 中的两个子空间 $ \mathscr{M} $ 与 $ \mathscr{N} $ 称为**拓扑互补子空间**。把一个空间分解成拓扑互补的子空间，这件事在算子的研究上是重要的。可惜对于一般（甚至可以说相当多的）Banach 空间，不是关于它的任何子空间都存在与之拓扑互补的子空间。事实上，F. J. Murray 在 1937 年就已证明，甚至在 $ L^p $（或 $ l^p $）$ (p \neq 2) $ 这样好的空间中都有存在子空间，没有与之拓扑互补的子空间（参见 [37]）。但对于 Hilbert 空间 $ H $，因为有所说的射影定理，情形就好得多。对于 $ H $ 的任何子空间 $ \mathscr{M} $，$ \mathscr{M}^{\perp} $ 正是与 $ \mathscr{M} $ 拓扑互补的子空间。很有意思，J. Lindenstrauss 和 I. Tzafriri 证明，在任何不与 Hilbert 空间拓扑同构的 Banach 空间中都有存在子空间，没有与之拓扑互补的子空间。（参见 [35]）

**定义 2.3** 设 $ f(x) $ 是实距离线性空间 $ X $ 上连续线性泛函。$ E, F $ 是 $ X $ 中子集，若有实数 $ r $，使

$$
f(x) \geqslant r,\ \text{当 } x \in E,\qquad f(x) \leqslant r,\ \text{当 } x \in F,
$$

则称超平面 $ H = \{ x \in X : f(x) = r \} $ 分离 $ E $ 与 $ F $。

**定理 2.5（Mazur, 1933）** 设 $ M $ 是实赋范线性空间 $ X $ 中的凸闭集。若 $ 0 \in M $，而 $ x_0 \notin M $，则存在 $ X $ 上连续实线性泛函 $ f $，使

$$
(2.6)\qquad\qquad f(x_0) > 1,\ \text{而 } f(x) \leqslant 1,\ \text{当 } x \in M.
$$

(这个可以仿照Hahn-Banach定理怎么从实推广到复来进行实数到复数的证明)

**定理 2.6（M. Eidelheit, 1936）** 设 $ A $ 和 $ B $ 是局部凸拓扑线性空间 $ X $ 中不相交凸集。

(1) 如果 $ A $ 是开的，则它们可被一超平面分离；

(2) 如果 $ A, B $ 都是开的，它们可被一超平面严格分离；

(3) 如果 $ A $ 是紧的，$ B $ 是闭的，它们可被一超平面严格分离。

这些分离定理在理论上不只是对偶理论的基础，一些重要结果，诸如 Krein–Milman 定理、重极定理等等的证明都依赖于它们。此外，它们在凸分析及数量经济学中也有许多应用。

(th2.5和2.6感觉讲的很快也没有讲证明感觉应该不是核心知识脉络的内容)


# Baire纲定理


$
\begin{aligned}
&设X,Y是赋范线性空间\\
&则线性算子T:X\to Y是有界的充要条件是\\
&T^{-1}\{y\in Y:\|y\|\leq 1\}的内部为非空集\\
&证明:\\
&\Rightarrow \\
&T有界\Rightarrow T连续\\
&0_X\in T^{-1}\{y\in Y:\|y\|<1\}\subset T^{-1}\{y\in Y:\|y\|\leq 1\}\\
&且T^{-1}\{y:\|y\|<1\}为开集,故0_X是A的内点\\
&\Leftarrow \\
&\exists x_{0}\in X,\epsilon >0,s.t. \\
&B(x_{0},\epsilon)\subset T^{-1}\{y\in Y:\|y\|\leq 1\}\\
&i.e. B(x_{0},\epsilon)\subset \{x\in X:\|Tx\|\leq 1\}\\
&(关键:非空内点\Rightarrow 0附近小扰动有一致界)\\
&记A=\{x\in X:\|Tx\|\leq 1\},C=1+\|Tx_0\|\\
&\forall h,\|h\|<\epsilon: x_0+h\in A\Rightarrow \|T(x_0+h)\|\leq 1\\
&\|Th\|=\|T(x_0+h)-Tx_0\|\leq \|T(x_0+h)\|+\|Tx_0\|\leq C\\
&\\
&(路线一:直接证有界,再推出连续)\\
&\forall x\neq 0, 取z=\frac{\epsilon}{2}\frac{x}{\|x\|}\in B(0,\epsilon)\\
&\left\|T(\frac{\epsilon}{2}\frac{x}{\|x\|})\right\|\leq C
\Rightarrow \frac{\epsilon}{2\|x\|}\|Tx\|\leq C
\Rightarrow \|Tx\|\leq \frac{2C}{\epsilon}\|x\|\\
&故T有界(即存在M=\frac{2C}{\epsilon}使\|Tx\|\leq M\|x\|),从而T在0连续\\
&\\
&(路线二:老师的\varepsilon-\delta证法,直接证在0连续)\\
&\forall \eta>0, 取\delta=\frac{\epsilon\eta}{2C}\\
&若\|x\|<\delta, 令h=\frac{2C}{\eta}x,则\|h\|<\epsilon\\
&由上面的关键估计\|Th\|\leq C,即\frac{2C}{\eta}\|Tx\|\leq C\\
&\Rightarrow \|Tx\|\leq \frac{\eta}{2}<\eta\\
&故T在0处连续\\
&\\
&def 3.1\\
&设X是距离空间,S\subset X,如果\overline{S}的内部是空集\\
&则称S是无处稠密的\\
&\\\\
&def 3.2\\
&在距离空间X中,若\Omega =\cup_{n=1}^{\infty}S_{n},\\
&S_{n}都是无处稠密集\\
&则称点集\Omega为第一纲的,否则称为第二纲的\\
&\\\\
&\\\\
&Baire纲定理:\\
&完备的距离空间X必是第二纲的\\
&\\
&证明:\\
&反证:\\
&若X是第一纲的\\
&X=\cup_{n=1}^{\infty}\overline{S_{n}},int S_{n}=\emptyset,且S_{n}闭\\
&\\
&\forall x_{1}\in X,B(x_{1},1)\not \subset S_{1}\\
&\Rightarrow B(x_{1},1)\cap S_{1}^{c}\ne \emptyset\\
&\Rightarrow \exists B(x_{2},r_{2})\subset B(x_{1},1)\cap S_{1}^{c},(r_{2}<\frac{1}{2})\\
&显然B(x_{2},r_{2})\not \subset S_{2}\\
&\Rightarrow B(x_{2},r_{2})\cap S_{2}^{c}\ne \emptyset\\
&\Rightarrow \exists B(x_{3},r_{3})\subset B(x_{2},r_{2})\cap S_{2}^{c},(r_{3}<\frac{1}{4})\\
&\cdots\\
&依次可得球套:\\
&B(x_{n},r_{n})\subset B(x_{n-1},r_{n-1})\cap S_{n-1}^{c},(r_{n}<\frac{1}{2^{n}})\\
&\Rightarrow d(x_{n},d_{x+p})<\frac{1}{2^{n}}\\
&\Rightarrow x\notin S_{n}\\
&矛盾\\
&e.g.\\
&R在R中是第二纲\\
&(这个就是Baire纲定理)\\
&R在C中是第一纲\\
&(这个是直接按照定义来证明就可以)\\
&R/Q在R中是二纲的\\
&(二纲/一纲=二纲)\\
&\\\\
&e.g.1\\
&在I=[0,1]上存在处处连续但处处不可微的函数\\
&(Baire纲对于这类问题给出了不依赖直接构造的证明方法)\\
&C[0,1]是二纲的\\
&\Omega =\{f\in C[0,1]|f处处不可导\}二纲\\
&\\
&C[0,1]/\Omega=\{f\in C[0,1]|\exists x_{0},s.t.f'(x_0)存在\} I纲\\
&N_{n}=\{f\in C[0,1]|\exists x_{0}\in (0,1),s.t. \frac{f(x_0+h)-f(x_0)}{h}<n,\forall h\}\\
&\\
&C[0,1]/ \Omega\subset \cup_{n=1}^{\infty}N_{n}\\
&下面往证:\cup_{n=1}^{\infty}N_{n}是一纲的\\
&I纲只需证明:\\
&N_{n}无处稠密,N_{n}闭\\
&(一)\forall n\in N,N_{n}是E中的闭集\\
&homework:\\
&这一章作业全做\\
&(会发到学习通里面)\\
&\\
&(整数集能不能考虑某种距离线性空间让它是非无处稠密集)\\
&
\end{aligned}
$

# 一致有界原理(共鸣定理)、开映射定理、闭图像定理

$
\begin{aligned}
&从逐点到局部到全局\\
&设X是Banach空间,Y是赋范线性空间\\
&\{T_{\tau}\}_{\tau \in \mathcal{A}}是L(X,Y)中的一族元素\\
&若\sup_{\tau \in\mathcal {A}}\|T_{\tau}x\|<\infty,\forall x\in X\\
&则\sup_{\tau \in\mathcal {A}}\|T_{\tau}\|<\infty\\
&\\
&首先考虑能不能在局部上证明出来\\
&i.e.\\
&是否\exists B(x_{0},\epsilon),s.t. \sup_{\tau}\frac{\|T_{\tau}x\|}{\|x\|}\leq M\\
&N_{n}=\{x\in X|\frac{\|T_{\tau}x\|}{\|x\|}\leq n,\forall \tau\}\\
&则X=\cup_{n=1}^{\infty}N_{n}\\
&\\
&由于每个T_{\tau}是连续的,故N_{n}是闭集\\
&\\
&而由Baire纲定理可知\\
&X是第二纲的\\
&故\exists N_{N}\ne \emptyset,int N_{N}\ne \emptyset\\
&即\exists B(x_{0},\epsilon)\subset N_{N}\\
&\\
&针对x_{0},\exists \alpha >0,s.t. sup_{\tau}\|T_{\tau}x_{0}\|\leq \alpha \\
&\forall y\in X,\|y\|<\epsilon\\
&\|T_{\tau}y\|\leq \|T_{\tau}(y+x_{0})\|+\|T_{\tau}(x_{0})\|\leq N\|y+x_{0}\|+N\|x_{0}\|\leq 2N(\|y\|+\|x_{0}\|)\\
&(至此即成功转化到了0附近的开球)\\
&之后我们利用齐次性构造一下就可以了\\
&\\\\
&e.g.2(这个是Fourier级数的例子,这个没有细讲)\\
&(但是这也是一个现代分析学促进古典分析学的一个例子)\\
&\\\\
&(Hellinger-Toeplitz定理)A:H\to H,dom (A)=H线性\\
&<Ax,y>=<x,Ay>,\forall x,y\in H\\
&则A是有界的\\
&(这个东西在课本上是用闭图形定理来证明的)\\
&(但是现在老师调整了一下讲课顺序)\\
&(现在老师要用一致有界原理来证明这个定理)\\
&(Helliger-Toeplitz定理的重要意义在于:)\\
&(不存在定义在整理Hilbert空间上的无界对称线性算子)\\
&\\\\
&证明:\\
&\forall y\in H\\
&定义f_{y}:f_{y}(x)=\langle x , Ay \rangle\\
&|f_{y}(x)|\leq \|Ay\|\cdot \|x\|\\
& \Rightarrow f_{y}\in H^{*}\\
&\|f_{y}\|=\|Ay\|\\
&|f_{y}(x)|=\langle x,Ay\rangle =\langle Ax,y\rangle 
&\\\\
&下面回过头来学习开映射定理\\
&(虽然课本讲th3.5称为开映射定理,但开映射定理的核心其实是th3.4)\\
&th3.4\\
&T\in \mathcal {L}(X,Y)\\
&R(T)二纲\\
&\\
&则\forall \epsilon >0,\exists \eta >0\\
&s.t.\{x\in X:\|x\|<\epsilon\}在映射T下的像包含开球\{y\in Y:\|y\|<\eta \}\\
&\\
&\\
&(这个定理不证了,但是要求结果需要记住)\\
&\\\\
&(过会回讲R(T)二纲\iff T满)\\
&\\
&th3.5\\
&设T\in L(X,Y),如果R(T)是二纲的\\
&则映射T将X中开集映为Y中开集\\
&(这个也不证了,老师觉得很简单)\\
&\\
&\\
&(开映射定理很重要,在优化和控制的面试中都很重要)\\
&\\
&th3.6(Banach逆算子定理)\\
&设X,Y都是Banach空间,T\in L(X,Y)\\
&若T既单又满,则T^{-1}是连续的\\
&\\\\
&(这里需要和命题1.5联系来思考一下)\\
&这个T^{-1}有界还等价于T下方有界\\
&\\
&命题3.4\\
&T:X\to Y\\
&(Y通常称之为陪域(codomain))\\
&\\\\
&同一个线性空间X\\
&\exists 两种不同的\|\cdot\|_{1},\|\cdot\|_{2}\\
&s.t.(X,\|\cdot\|_{1}),(X,\|\cdot\|_{2})均完备\\
&\\\\
&则若i:(X,\|\cdot\|_{1})\to (X,\|\cdot\|_{2})\\
&~~~~~~~~~~x\mapsto x\\
&若i是有界的\\
&i.e. \|x_{2}\|\leq c_{0}\|x_{1}\|\\
&\\
&则我们有\|x\|_{1}\leq c_{1}\|x_{2}\|\\
&\\
&(下面开始讲解闭图像定理)\\
&X,Y是赋范线性空间,D(T)\subset X是X的线性子空间\\
&T:D(T)\to Y是线性算子\\
&其图像定义为G(T)=\{(x,Tx):x\in D(T)\}\subset X\times Y\\
&\|(x,y)\|=\|x\|_{X}+\|y\|_{Y}\\
&\\
&T 被称之为闭算子\iff \\
&G(T)是(X\times Y,\|\cdot\|)的闭子集\\
&如果要考虑验证的话,就会遇到这样的problem\\
&\\
&(x_{n},Tx_{n})\\
&需要考虑(x_{n},Tx_{n})是否收敛到(x,Tx)
&因为其实Tx_{n}可能收敛到一个y\\
&这个y未必是Tx\\
&\\
&也就是说T是一个闭算子\iff x_{n}\to x,Tx_{n}\to y\Rightarrow x\in D(T),Tx=y\\
&\\
&比较连续性和闭性\\
&连续性:x_{n}\to x,x\in D(T),\Rightarrow Tx_{n}\to Tx\\
&\\
&闭性:x_{n}\to x,x\in D(T),Tx_{n}\to y\Rightarrow Tx=y\\
&(闭性多了一个前提!!)\\
&连续一定是闭的\\
&闭未必连续\\
&\\
&(这个事实可以用来解决一些微分和积分换序问题)\\
&\\
&X=Y=C[0,1],\|f\|_{\infty}=\max_{0\leq t\leq 1}|f(t)|\\
&\\
&D(D)=C^{1}[0,1],Df=f'\\
&则D是一个闭算子\\
&若f_{n}\to f,Df_{n}\to g\\
&\\
&then Df=g\\
&(事实上相当于(\lim f_n)'=lim f_n')\\
&把求导和极限换序抽象成了这个事情\\
&\\\\
&\\
&我们知道如果只有f_{n}\to f,我们甚至连f'的存在性都无法保障\\
&\\
&但是事实上若f_{n}\to f且f_{n}'是Cauchy列\\
&那么就有f_{n}'\to f'\\
&\\
&proof:\\
&f_{n}(t)-f_{n}(0)=\int_{0}^{t}f_{n}'(s)ds\\
&\\
&令n\to \infty f(t)-f(0)=\int_{0}^{t}g(s)ds\\
&\\
&故f'(t)=g(t)\\
&\\\\
&进一步来看\\
&我们如何保障更高阶导数的收敛性呢?\\
&\\
&如果是解析函数的话,就可以推导出任意阶导数都是一致收敛\\
&(这个直接考虑用Cauchy积分公式证明就可以了)\\
&f^{(m)}_{n}\to f^{(m)}\\
&f_{n}\to f\\
&f_{n}'一致收敛\\
&f_{n}''一致收敛\\
&f_{n}^{(m-1)}一致收敛\\
&\\
&f_{n}^{m}\to f^{(m)}一致收敛\\
&\\\\
&\\
&e.g.\\
&D:C^{1}[0,1]\to C[0,1]\\
&f\mapsto f'\\
&为什么只是闭算子,不是有界算子\\
&直接考虑\frac{sinnx}{n}即可\\
&\\\\
&th3.7(闭图像定理)\\
&\\
&X,Y是Banach空间,T:X\to Y是处处有定义的线性算子\\
&则G(T)闭\Rightarrow T 是有界的\\
&\\
&Prove:\\
&i:(X,\|\cdot\|_{X})\to (G(T),\|\cdot\|_{G})\\
&\\
&x\mapsto (x,Tx)\\
&\|x\|_{G}=\|x\|\\
&\|T_{G}x\|_{G}\leq C\|x\|_{X}\\
&(由图像的定义可知)\\
&(T必为双射)\\
&故考虑尝试使用Banach逆算子定理\\
&\\
&我们只需证明\|x\|_{X}\leq c_{0}\|Tx\|_{G}\\
&而这由图范数的定义直接做完了\\
&\\\\
&\\
&对于处处有定义的线性算子T:X\to Y\\
&按照下列顺序证明其有界性\\
&\\
&(1)X,Y 是Banach空间,且T在整个X上有定义\\
&(2)任取x_{n}\to x,并额外假设Tx_{n}\to y\\
&(3)利用题目的特殊结构,证明Tx=y\\
&(4)用闭图像定理直接证完\\
&\\\\
&一个重要的例子是之前讲过的Hellinger-Toeplitz定理\\
&(这个定理之前讲过一种证明方法)\\
&(也可以用闭图像定理直接给出证明)\\ 
&x_{n}\to x,Ax_{n}\to y\\
&<Ax_{n},z>=<x_{n},Az>\\
&令n\to \infty\\
&\langle y ,z \rangle =\langle x,Az\rangle =\langle A,z\rangle ,\forall z\in H\\
&\\
&\langle Ax-y,z\rangle =0,\forall z\in H\\
&\Rightarrow Ax=y\\
&故由闭图像定理即知道原命题成立\\
&(我们在实际证明的时候)\\
&(也可以只证明若x_{n}\to 0时,Tx_{n}\to y,则根据题目的适当条件可以推导出y=0)\\
&\\\\
\end{aligned}
$





## 对偶空间

$
\begin{aligned}
&L(X,K),K=C~~~or ~~~R\\
&把K取成C或者R的话\\
&那么K就是完备的\\
&那么L(X,K)就一定是完备的(这个是前面的结论，X是否完备不影响)\\
&\\\\
&X'=L(X,K)\\
&(这里和高代中的对偶空间最显著的区别)\\
&在于这里:\\
&x=\sum_{}^{\infty}a_{i}e_{i}\\
&然后如果f(x)的话,未必可以直接线性化\\
&(因为这个需要极限和求和换序,需要某种连续性)\\
&\\\\
&\\
&X'可以分离X中的点\\
&考虑f_{x}:span\{x\}\to C\\
&\lambda x\mapsto \lambda \|x\|\\
&利用Hahn-Banach定理对f_{x}做延拓\\
&得到\tilde{f_{x}}:X\mapsto C\\
&\tilde{f_{x}(\lambda x)}=\lambda \|x\|\\
&考虑f_{u}(x)\ne f_{u}(y)\\
&i.e. \\
&f_{u}(x-y)\ne 0\\
&取u=x-y\\
&则f_{x-y}(x-y)=\|x-y\|\\
&\\
&th4.1\\
&对Banach空间X,如果X'可分(在范数拓扑下),则X也可分\\
&\\
&proof:\\
&一方面:\\
&\exists \{f_{n}\},s.t.\\
&\|f_{n}\|=1\\
&且\{f_{n}\}在X的单位球面中稠密\\
&\\
&\forall \|f\|_{X'}=1,\\
&\forall \epsilon>0\\
&\exists f_{n},s.t.\|f_{n}-f\|_{X'}<\epsilon\\
&\\
&\|f_{n}\|_{X'}=\sup_{\|x\|=1}\|f_{n}(x)\|=1\\
&\\
&\exists x_{n},s.t.|f_{n}(x_{n})|>\frac{1}{2}\\
&下面证明\overline{span\{x_{n}\}}=X\\
&反证:设\overline{span\{x_{n}\}}\ne X\\
&\exists y\in X,y\notin \overline{span\{x_{n}\}}\\
&\exists f\in X',s.t. f|_{M}=0\\
&(M=\overline{span\{x_{n}\}})\\
&f(y)=1\\
&将该泛函f延拓到整个X上\\
&\|f\|_{X'}=1\\
&f_{M}=0\\
&i.e.,f(x_{n})=0\\
&y\notin M,\|y\|=1,f(y)=1\\
&\\
&since,\{f_{n}\}在X'的单位球面中稠密\\
&\\
&\exists f_{n}\overset{\|\|_{X'}}{\to }f\\
&\\
&故\\
&\|f_{n}-f\|_{X'}=\sup_{\|x\|=1}|f_{n}(x)-f(x)|\\
&\geq |f_{n}(x_{n})-f(x_{n})|=|f_{n}(x_{n})|>\frac{1}{2}\\\\
&\\ 
&\\
&另一方面:\\
&下面的例子就可以知道\\
&如果X可分,则X'不一定可分\\
&\\
&
\end{aligned}
$

### 几个具体空间的对偶空间


$
\begin{aligned}
&(l^{1})\\
&l^{1}=\{a=(a_{n})| \sum_{n=1}^{\infty}|a_{n}|<\infty\}\\
&e_{n}=(0,0,\cdots,1,0,\cdots)\\
&下面证明(l^{1})'\cong \ell^{\infty}\\
&(这个会考,考含义解释,证明)\\
&(找到左端元素在右端的对应)\\
&(而且是等距同构)\\
&\\
&证明:\\
&l^{\infty} \subset {l^{1}}'\\
&l' \to C\\
&(a_{n})\to \sum_{n=1}^{\infty}a_nb_{n}\\
&\\
&成立\\
&\\
&{l^{1}}' \subset l^{\infty}\\
&\\
&考虑f\mapsto (f(e_{n}))_{n=1}^{\infty}\\
&x=\sum_{i=1}^{n}a_{i}e_{i}\\
&f(x)=\sum_{i=1}^{n}a_{i}f(e_{i})\\
&\\
&对于有限而言,现在的映射是成立的\\
&下面就是考虑极限为什么也成立\\
&x\in \ell^{1},x=(x_{n}),\sum_{n=1}^{\infty}|x_{n}|<\infty\\
&x_{m}=\sum_{i=1}^{m}x_{i}e_{i}\in c_{00}\\
&\\
&x_{m}\overset{\ell_{1}}{\to }x\\
&(这个极限情况下的证明没太听懂,课后补一下)\\
&\\
&通过这个具体问题\\
&我们可以考虑如果X可分\\
&能否关联得到L(X,F)可分\\
&从这个例子来看是不可以的\\
&因为\ell^{1}可分,但是\ell^{\infty}不可分\\
&\\\\
&C[0,1]'=M([0,1])\\
&(算对偶空间是非常困难的-liuliu)\\
&(l^{\infty})'的描述问题:未解之谜\\
&(这个老师净骗人这个根本就不是未解之谜，AI时代之前，1934年就解决了)\\
&(这个的证明不会讲)\\
&(考试不会考具体的证明,但是会让写出具体的对偶空间的形式-liuliu)\\
&(就是[0,1]上的测度空间)\\
&(这里讲了一下测度空间和有界变差函数的事情)\\
&(这里只讲定理4.3不讲命题4.1)\\
&th4.3\\
&\forall f\in (C[0,1])',\exists g \in V[0,1],s.t. \\
&f(x)=\int_0^{1}x(t)dg(t),x\in C[0,1]\\
&且\|f\|=\|g\|_{var}(g在[0,1])上的全变差\\
&有界变差\Rightarrow g几乎处处可导\\
&g'\in l^{1}\\
&\int_0^{1}x(t)dg(t)=\lim_{\sigma \to 0}\sum_{j=1}^{N}x(\xi_{k})(g(t_{k})-g(t_{k-1}))\\
&将C[0,1]视为L^{\infty}[0,1]的线性子空间\\
&将f保范延拓到L^{\infty}上\\
&证明:\\
&C[0,1]是L^{\infty}[0,1]的一个线性子空间\\
&故由hahn-banach扩张定理可知\\
&f可保范延拓到L^{\infty}为F,\|F\|=\|f\|\\
&定义g(s)=F(X_{s})\\
&下面验证g,有界变差\\
&\forall \Delta :0=t_{0}<t_{1}<\cdots <t_{N}=1\\
&\sum_{k=1}^{N}|g(t_{k})-g(t_{k-1})|=\sum_{k=1}^{N}(F(X_{t_{k}})-F(X_{t_{k-1}}))\epsilon _{k}\\
&\epsilon _{k}是符号函数\\
&=\sum_{k=1}^{N}F(X_{t_{k}}-X_{t_{k-1}})\epsilon _{k}\\
&=F(\sum_{k=1}^{N}\epsilon _{k}(X_{t_{k}}-X_{t_{k-1}}))\\
&\leq \|F\|\|\sum_{k=1}^{N}\epsilon _{k}(X_{t_{k}}-X_{t_{k-1}})\|
&=\|F\|\\
&\Rightarrow var(g)\leq \|f\|\\
&下面证明:\\
&F(x)=\int_{0}^{1}x(t)dg(t)\\
&y_{N}=\sum_{j=1}^{N}x(t_{k})(X(t_{k})-X(t_{k-1}))\in L^{\infty}\\
&x(s)=\sum_{j=1}^{N}x(s)(X(t_{k})-X(t_{k-1}))\in L^{\infty}\\
&下面证明:\\
&\|y_{n}-x\|_{\infty}=|\sum_{j=1}^{N}(x(s)-x(t_{k}))(X_{t_{k}}(s)-X_{t_{k-1}}(s))|\\
&\leq \sum_{j=1}^{N}|x(s)-x(t_{k})||x_{t_{k}}(s)-x_{t_{k-1}}(s)|\\
&...\\
&(证明没跟上课下学一下)\\
&\\\\
&th4.4\\
&L^{p}的对偶对应的是L^{q}\\
&(这里没有证明)\\
&\\
&th4.5\\
&\ell^{p}的对偶对应的是\ell^{q}\\
&(这里也不证明了)\\
&(还是可能会考对偶空间该怎么刻画)\\
&(下节课小测,会抽几个空间写对偶空间)\\
&(要的是一段话)\\
\end{aligned}
$


# (阶段复盘(from 老师):)

$
\begin{aligned}
&Hahn-Banach\begin{cases}
保范延拓\\ 
分离型\begin{cases}
(1)A,B,\exists f\in X^{'}(最弱最弱可以推广到凸集)(这个凸性分离定理没有讲)\\
x_{0}\notin E\\
(2)\forall x_{0}\ne 0,\exists f,\|f\|=1,s.t. f(x_0)=\|x_0\|\\
\end{cases}
\end{cases}\\
&Baire纲定理\begin{cases}
一致有界\\
开映射\\
逆算子\\
闭图形定理\\
\end{cases}
\end{aligned}
$

## 二次对偶空间

$
\begin{aligned}
&赋值泛函\\
&\forall x_{0}\in X,F_{x_{0}}:X'\to C\\
&F_{x_{0}}(f)=f(x_{0}),f\in X^{'}\\
&则F_{x_{0}}\in X''\\
&可以验证F_{x_{0}}\in X''\\
&典型映射:\\
&\tau:X\to X''\\
&x_{0}\to \tau(x_{0})\\
&则:\|\tau(x_{0})\|=\|x_{0}\|\\
&且\tau 线性\\
&\\
&下面考虑一下是否保范数\\
&若x_{0}\ne 0,\exists f_{0}\in X'\\
&\|f_{0}\|=\|f(x_{0})\|=\|x_{0}\|\\
&\|F_{x_{0}}\|\geq |F_{x_{0}}(f_0)|=\|x_0\|\\
&\\
&这样就有了一个嵌入,但是还不一定是满的\\
&这就引出了自反空间的概念\\
&\\\\
\end{aligned}
$

## 自反空间

$
\begin{aligned}
&X和X''等距同构并不一定能说明X是自反空间\\
&自反空间强制要求X和X''在典型映射下是同构的\\
&\ell^{1}一定不是自反空间\\
&(X,\|\cdot\|),dim X=n则X自反\\
&(有限维normed线性空间一定是自反空间)\\
&\\
&由于\tau_{X}\subseteq X''\\
&下面只需考虑证明X''是n维的\\
&\\
&证明:\\
&设X的一组基\{e_{1},\cdots,e_{n}\},\forall x\in X\\
&x=\sum_{k=1}^{n}x_{k}e_{k}\\
&取M_{j}=X-span{e_{1}}\\
&M_{j}构成了X得一个闭子空间\\
&\exists f_{j}\in X',s.t. \\
&f_j|M_{j}=0,f_{j}(e_{j})=1\\
&(下面考虑证明f_{j}线性无关且f_{j}张成整个X')\\
&(1)f_{j}线性无关\\
&带入e_j即可秒证\\
&f(x)=f(\sum_{k=1}^{n}x_{k}e_{k})\\
&=\sum_{k=1}^{n}f(e_{k})x_{k}\\
&=(\sum_{k=1}^{n}f(e_{k})f_{k})(x)\\
&dim X''=dim X=n\\
&故可知\tau(X)\subset X''\\
&成立\\
&\\
&下面考虑一些典型的自反空间\\
&(1)L^{p}自反\\
&(L^{p})''\subset \tau (L^{p})\\
&证明:\\
&\forall F\in (L^{p})''(\exists x_{0}\in L^{p},s.t. F=\tau(x_{0}))\\
&G:L^{q}\\
&(2)Hilbert空间都是自反的\\
&\tau(H)=H^{**}\\
&\\\\
&二次对偶的应用:\\
&把X\to X''可以得到很多信息\\
&\{x_{\alpha}\}\subset X,\forall f\in X'\\
&\{f(x_{\alpha})\}有界\Rightarrow \{\|x_{\alpha}\|\}有界\\
&\|x_{\alpha}\|=\|\tau(x_{\alpha})\|\\
&而f(x_{\alpha})=\tau(x_{\alpha})(f)\\
&考虑\tau(x_{\alpha})是Banach空间上的有界线性算子\\
&考虑共鸣原理,直接做完了\\
&(这个是考试重点)\\
&\\\\
&th4.9\\
&如果Banach空间X是自反的,则X的任意闭子空间M也是自反的\\
&需要证明:\\
&\forall m_{0}''\in M'',\exists m_{0}\in M,s.t. \tau(m_{0})=m_{0}''\\
&考虑x_{0}'':X'\to C\\
&x_{0}''(x')=m_{0}''(x'|_{M})\in M'\\
&\forall x'\in X'\\
&下证:\\
&x_{0}''\in X''\\
&|x_{0}''|\leq \|m_{0}''\|\cdot \|x'\|_{M}\leq \|m_{0}''\|\|x'\|\\
&\\
&由x''=\tau(x),可知\exists x_{0}\in X,s.t. \\
&x_{0}''=\tau (x_{0})\\
&断言,若\forall x'\in X',且x'|_{M}=0,x'(x_{0})=0,则x_{0}\in M\\
&(注意这个trick,证明包含性,考虑Hahn-Banach定理)\\
&\tau(x_{0})(x')\overset{典型映射的定义 }{=}x'(x_{0})=x''_{0}(x')=m_{0}''(x'|_{M})=0\\
&\Rightarrow x_{0}\in M\\
&证明完了\\
&(这个trick感觉挺好的,这个相当于是给出了一种例子:典型映射在证明中如何使用)\\
&但是上面其实还有一个小bug\\
&上面只证明了\forall x'\in X',x_{0}''(x')=m''(x'|_{M})\\
&但是没有证明m'全部是x'的限制\\
&\\
&第四章不会考证明,但是可能会考原因\\
&
\end{aligned}
$

## Banach共轭

$
\begin{aligned}
&(这里是对Hilbert空间上共轭算子的推广)\\
&Def:\\
&T\in L(X,Y),T'=L(Y',X')\\
&y'\to T'y'\\
&(T'y')(x)=y'(Tx)\\
&\\
&下面我们验证一下T'良定义:\\
&也就是证明T'\in L(Y',X')\\
&\|T'y'\|=\sup_{\|x\|=1}\|(T'y')(x)\|\\
&=\sup_{\|x\|=1}\|y'(Tx)\|\\
&\leq \|y'\|\|T\|\\
&\\
&先解释一下这个T'在有限维线性空间上就是转置\\
&A\in L(C^{n},C^{n}),设\{e_{1},e_{n}\}为C^{n}的基\\
&A[e_{1},\cdots ,e_{n}]=[e_{1},\cdots ,e_{n}]\hat{A},\hat{A}=a_{ij}\\
&Ae_{j}=\sum_{k=1}^{n}a_{kj}e_{k}\\
&define X=C^{n}\\
&取X'的一组基\{f_{1},\cdots,f_{n}\}\\
&f_{i}(e_{j})=\delta _{ij}(由Hahn-Banach扩张定理)\\
&下面只需要证明A'[f_{1},\cdots ,f_{n}]=[f_{1},\cdots ,f_{n}]\hat{A}^{'}\\
&\\
&(A'f_{j})(x)=f_{j}(Ax)=f_{j}(\sum_{k=1}^{n}a_{kj}e_{k})=\sum_{k=1}^{n}a_{kj}f_{j}(e_{k})\\
&\vdots \\
&算一算就证出来了\\
&\\
&Banach共轭就是转置的推广,Hilbert共轭就是共轭转置的推广\\
&\\
&(1)\|T'\|=\|T\|\\
&(2)(T+S)'=T'+S'\\
&(3)(aT)'=aT'\\
&证明:\\
&(1)\|T\|=\sup_{\|x\|=1}\|Tx\|\\
&=\sup_{\|x\|=1}\sup_{y'\in Y',\|y'\|=1}\|y'(Tx)\|(这个是升阶可以证明,主要是典型映射是保范映射的那个观点)\\
&这个是这样:\\
&\|T\|=\sup_{\|x\|=1}\|Tx\|\\
&\|x\|=\sup_{\|T\|=1}\|Tx\|(这个直接证明很困难,最经典的证明就是升阶利用典型映射)\\
&=\sup_{y'\in Y',\|y'\|=1}\sup_{\|x\|=1}\|y'(Tx)\|\\
&=\sup_{y'\in Y',\|y'\|=1}\sup_{\|x\|=1}\|(T'y')(x)\|\\
&=\sup_{y'\in Y',\|y'\|=1}\|T'y'\|\\
&(有一致的界所有可以换序)\\
&\\
&th5.2\\
&(ST)'=T'S'\\
&若T是有界可逆的\\
&则T'也是有界可逆的\\
&且(T')^{-1}=(T^{-1})'\\
&T\in L(X,Y)\\
&\\
&对于Hilbert共轭而言:\\
&T^{**}=T\\
&但是对于Banach共轭而言不一定\\
\end{aligned}
$

** 这里有一节课忘记听了,这个要记得补**

$
\begin{aligned}
&以下的内容是根据课本自己自学的\\
&(因为有一节课忘记上了🐶)\\
&th5.3\\
&设X,Y都是Banach空间,T\in L(X,Y)\\
&则T''是T的扩张\\
&i.e. \\
&\forall x\in X,\\
&T''(\tau(x))=\tau_{1}(Tx)\\
&\\\\
&th5.4\\
&设H_{1}和H_{2}都是Hilbert空间\\
&T\in L(H_{1},H_{2})\\
&T^{*},T'分别是T的Hilbert共轭算子和Banach共轭算子\\
&则 T^{*}=AT'B^{-1}\\
&其中A:H_{1}^{*}\to H_{1},B:H_{2}^{*}\to H_{2}分别是保范共轭同构\\
\end{aligned}
$


## 算子的值域和商空间

$
\begin{aligned}
&仍然是补忘记去的那节泛函的东西\\
&def:零化子\\
&设X是Banach空间\\
&(1)子空间M\subset X,M在X'中的零化子定义为:\\
&M^{0}=\{f\in X'|f_{M}=0\}\\
&(2)子空间G\subset X',G在X中的零化子定义为:\\
&^{0}G=\{x\in X|g(x)=0,\forall g\in G\}\\
&\\
&th6.1\\
&(1)若M是X的闭子空间,则^{0}(M^{0})=M\\
&(2)若X是自反的,G是X'的闭子空间,则(^{0}G)^{0}=G\\
&\\
&引理6.1:(\overline{Im(A)})^{0}=Ker (A')\\
&\\
&引理6.2:\\
&^{0}(\overline{Im(A')})=Ker (A)\\
&\\
&引理6.3:\\
&^{0}Ker(A')=\overline{Im(A)}\\
&\\
&引理6.4:\\
&\overline{Im(A')}=Ker(A)^{0}\\\\
&引理6.5:\\
&若X是自反的,则\overline{Im(A')}=Ker(A)^{0}\\
&\\
&th6.4(闭值域定理)\\
&\\
&th6.5(闭值域定理Hilbert共轭版本)\\
&\\\\
\end{aligned}
$

> 这个应该是上节课讲的东西

$
\begin{aligned}
&M^{0}=\{f\in X'|f|_{M}=0\}\\
&G<X'\\
&^{0}G=\{x\in X|g(x)=0,g\in G\}\\
&\\
&th6.1\\
&(1)若M是X的闭子空间,则^{0}(M^{0})=M\\
&\\
&上节课一直讲到引理6.2\\
&引理6.2\\
&^{0}\overline{R(A')}=N(A)\\
&证明:A:X\to X\\
&~~~~A':X'\to X'\\
&\\
&\forall x\in ^{0}\overline{R(A')}=^{0}(R(A'))\\
&则\forall x'\in X',(A'x')(x)=0\\
&\Rightarrow x'(Ax)=0\\
&\\
&\Rightarrow Ax=0\\
&\Rightarrow x\in N(A)\\
&\\\\
&商空间:\\
&\|[x]\|=\inf_{y\in [x]}\|y\|\\
&=\inf_{z\in M}\|x-z\|=d(x,M)\\
&\\
&\\
&th:若X是Banach空间,M是X的闭子空间\\
&则X/M完备\\
&\\
&(利用绝对可和必可和的trick来做证明)\\
&考虑\Pi :X\to X/M\\
&x\to [x]\\
&\|\Pi x\|=\|[x]\|\leq \|x\|\\
&\\
&\\
&th6.7\\
&
\end{aligned}
$

## (这里不考)序列弱收敛与序列弱*收敛
但是也可以考

$
\begin{aligned}
&def :\\
&x_{n}\in X,x_{n}\overset{w}{\to }x,若\forall f\in X'\\
&f(x_{n})\to f(x),x\to \infty\\
&\\
&e.g.\\
&在\|\cdot\|意义下e_{n}不收敛\\
&但是考虑在弱收敛意义下e_{n}\to 0\\
&\\\\
&\Omega 是 范数闭和\Omega 是弱序列闭\\
&若\Omega 是弱序列闭则\Omega 一定是范数闭\\
&?\\
&何时范数闭可以推导出弱序列闭\\
&(老师考虑到要加一个几何条件)\\
&范数闭+凸\\
&th:(X,\|\cdot\|)中集合\Omega 范数闭且\Omega 是凸集\\
&\Rightarrow  \Omega 弱序列闭\\
&\\
&证明:\\
&假设非弱序列闭\\
&i.e. \exists \{x_{n}\} \subset \Omega ,x_{n}\overset{w}{\to }x,x\notin \Omega \\
&故\exists f\in X',s.t. f|_{\Omega}=0,f(x)\ne 0\\
&i.e. f(x_{n})=0,又由x_n\overset{w}{\to }x,故知\\
&f(x)=0矛盾\\
&\\\\
&\\
&th7.2自反空间X的单位球是弱列紧的\\
&(不太可能直接证因为没有抓手,这种问题通常都要考虑反证)\\
&(上面这句话老师想错啦哈哈，这个也可以正着证)\\
&\\
&证明:\\
&\forall \{x_{n}\},\|x_{n}\|\leq 1(\exists x_{n_{k}}\overset{w}{\to } x \in X)\\
&(考虑使用对角线方法)\\
&记\overline{sp\{x_{n}\}}(在\|\cdot\|拓扑下)=M\\
&则M是X的闭子空间\\
&\\
&由若赋范线性空间自反则其闭子空间一定自反可知\\
&M仍然自反,故有\tau (M)=M''\\
&\forall \tau (x_{n})\in M'',\tau (x_{n})(f)=f(x_{n})\leq \|x_{n}\|\|f\|\\
&\\\\
&上面的这个证明写的有点逼了有空整理一下\\
&大概的思路就是我们只需证明任意的数列都有弱收敛子列\\
&那么我们对于这个数列而言它是可数的，所以就是可分的\\
&那么它的对偶空间就是可分的(它长成的)\\
&然后我们验证\forall f\in M',\tau(x_{n})(f)=f(x_{n})\leq \|x_{n}\|\|f\|,证明f是有界的\\
&所以考虑f的可分基就可以有f_{k}(x_{j})有收敛子列\\
&那么由对角线方法就有f_{k}(x_{k})有收敛子列\\
&再考虑一个\Phi 映射回去就可以了\\
&(证明不要求,结论需要掌握)\\
\end{aligned}
$
