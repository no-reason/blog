# 杭电多校2-7-另一个 shu 论问题-Mobius反演、虚树

## 记号描述

$
由于个人习惯,本文用a \mid b表示a整除b,用a\mid \mid b表示a是以b为根节点的子树中的节点 
$

## 题目描述

随着对算法竞赛研究的不断深入，河灵逐渐对“数论”与“树论”产生了浓厚的兴趣。

现在，河灵有一棵包含 $n$ 个节点的树，节点编号为 $1\sim n$，根节点为 $1$。

我们记 $\gcd(x,y)$ 表示整数 $x,y$ 的最大公约数，记 $\operatorname{lca}(x,y)$ 表示节点 $x,y$ 在这棵树中的最近公共祖先的编号。

河灵想知道，“数论”和“树论”碰撞在一起，会产生什么样的火花？

所以河灵想请你求出，有多少对 $x,y$，满足

$$
1\le x<y\le n
$$

且

$$
\gcd(x,y)=\operatorname{lca}(x,y).
$$

---

## 输入格式

每个测试点中包含多组测试数据。

输入的第一行包含一个正整数 $T$：

$$
1\le T\le 8\times 10^5,
$$

表示数据组数。

对于每组测试数据：

第一行包含一个正整数 $n$：

$$
1\le n\le 2\times 10^5,
$$

表示树的大小。

接下来 $n-1$ 行，每行包含两个正整数 $x,y$：

$$
1\le x,y\le n,
$$

表示树中存在一条无向边 $(x,y)$。

保证所有测试数据中的 $n$ 之和不超过

$$
8\times 10^5.
$$

---

## 输出格式

对于每组测试数据，输出一行一个整数，表示满足条件的点对数量。

---

## 样例输入

```text
2
5
1 2
2 3
1 4
4 5
10
3 9
4 7
6 9
8 5
5 2
9 1
1 2
2 7
7 10
```

---


## 样例输出


```text 
7   
27
```



## 数据范围

* $1\le n\le 2\times 10^5$
* 所有测试数据的 $\sum n\le 8\times10^5$
* 树以节点 $1$ 为根
* 需要统计的点对满足 $1\le x<y\le n$
* 判断条件为

$$
\gcd(x,y)=\operatorname{lca}(x,y)
$$

## 分析

### Mobius 反演

$
\begin{aligned}
&记f(a,b)=|\{(x,y)\mid gcd(x,y)=a,lca(x,y)=b\}|\\
&则所求即为\sum_{a=1}^{n}f(a,a)\\
&=\sum _{a=1}^{n}\sum _{1\leq x<y\leq n,lca(x,y)=a} 1(gcd(x,y)=a)\\
&=\sum_{a=1}^{n}\sum _{1\leq x<y\leq n,lca(x,y)=a} 1(gcd(\frac{x}{a},\frac{y}{a})=1)\\
&由Mobius反演公式可得\\
&gcd(\frac{x}{a},\frac{y}{a})=1\iff \sum_{d|(\frac{x}{a},\frac{y}{a})}\mu(d)=1\iff \sum_{ad\mid x,ad\mid y}\mu (d)=1\\
&且当\sum_{ad\mid x,ad\mid y}\mu(d)\ne 1时,必有\sum_{ad\mid x,ad\mid y}\mu (d)=0\\
&\\\\
&\Rightarrow \\
&原式=\sum_{a=1}^{n}\sum_{1\leq x<y\leq n,lca(x,y)=a}\sum_{ad\mid x,ad\mid y}\mu (d)\\
&\\
&对上式交换求和顺序\\
&=\sum_{a=1}^{n}\sum_{d=1}^{[\frac{n}{a}]}\mu(d)(\sum_{1\leq x<y\leq n,lca(x,y)=a}1\cdot (ad\mid x)\cdot 1(ad\mid y))\\
&记B_{a}(d)=\{1\leq x<y\leq n,lca(x,y)=a,d\mid x,d\mid y\}\\
&\\
&\Rightarrow \\
&所求原式=\sum_{a=1}^{n}\sum_{a\mid m}u(\frac{m}{a})B_{a}(m)\\
&
\end{aligned}
$   

### $B_{a}(m)$的计算

$
\begin{aligned}
&固定lca(x,y)=a,考虑计算被m整除的点对数量\\
&我们将必可避免的需要计算所有lca为a的点对\\
&然后再对于这些点对逐一验证点是否被m整除\\
&这样复杂度过高\\
&\\\\
&因此我们换维思考\\
&\\
&考虑S_{m}=\{m,2m,3m,\cdots \}\\
&则|B_{a}(m)|=|\{(x,y)\mid lca(x,y)=a,x\in S_{m},y\in S_{m}\}|\\
&这事实上就变成了一个树上dp问题\\
&\\
&设x,y\in B_{a}(m)\\
&设a的孩子构成的集合为child (a)\\
&则若x,y \in S_{m},且\nexists z\in child(a),使得x\mid \mid z且y\mid \mid z\\
&那么(x,y)\in B_{a}(m)\\
&否则(x,y)\not\in B_{a}(m)\\
&\\\\
&故知\\
&设c_{m}(a)=\{(x,y)\mid x\in S_{m},y\in S_{m},x\mid \mid a,y\mid \mid a\}\\
&  \\
&故知\\
&|B_{a}(m)|=\binom{c_{m}(a)}{2}-\sum_{z\in child(a)}\binom{c_{m}(z)}{2}\\
&\\\\
&下面问题即转化为考虑c_{m}(a)的计算\\
\end{aligned}
$

### $c_{m}(a)$的计算

$
\begin{aligned}
&容易发现,c_{m}(a)的计算也是一个树上dp问题\\
&c_{m}(a)=1(m\mid a)+\sum_{z\in child(a)}c_{m}(z)\\
&\\\\
&至此我们已经提出了该题目的一种解法\\
&下面我们来分析上述解法的复杂度\\
\end{aligned}
$

### 利用虚树进行优化


$
\begin{aligned}
&对于每个m,计算c_{m}(a)需要进行一次树上dp\\
&遍历所有点n,时间复杂度为O(n)\\
&\\
&而对于1\leq m\leq n,故知计算所有的c_{m}(a)的时间复杂度为O(n^2)\\
&\\
&若我们已知c_{m}(a)的值,\forall 1\leq m\leq n,1\leq a\leq n\\
&则计算单个|B_{a}(m)|的时间复杂度为O(deg(a))\\
&故知对于固定的m,计算所有的|B_{a}(m)|的时间复杂度为\sum O(deg (a))=(n-1)(握手定理)\\
&\\
&计算得到所有的|B_{a}(m)|之后\\
&\sum _{a=1}^{n}\sum_{a\mid m}u(\frac{m}{a})B_{a}(m)的时间复杂度为O(n\log n)\\
&\\
&故知限制时间复杂度的步骤主要是|B_{a}(m)|的计算以及|c_{m}(a)|的计算\\
&\\
&我们发现在上述求解c_{m}(a)的过程中\\
&由于我们的状态定义c_{m}(a)=1(m\mid a)+\sum_{z\in child(a)}c_{m}(z)\\
&只与某棵子树中S_{m}中的点的数量有关\\
\\\\
&因此一个自然的想法是建立一棵只由S_{m}中的点和其LCA组成的虚树T_{m}(V_{m};E_{m})\\
&\\
&由虚树的相关理论可知\\
&|V_{m}|\leq 2|S_{m}|\leq 2\frac{n}{m}\\
&故知对于每个固定的m,在T_{m}上利用树上dp计算c_{m}(a)的时间复杂度为O(\frac{n}{m})\\
&\\
&故知总时间复杂度开销为\sum O(\frac{n}{m})=O(nln n)\\
&因此我们可以使用虚树做优化的方法来降低c_{m}(a)计算的时间复杂度\\
&\\
&而我们知道虚树的构建可以使用二次排序+LCA的方法O(\frac{n}{m}logn)来实现\\
&则对于每个m构建虚树的总时间复杂度开销为\sum \frac{n}{m}logn=O(nlog^2 n)\\
\end{aligned}
$

### 利用树上启发式合并进行优化

$
\begin{aligned}
\end{aligned}
$


