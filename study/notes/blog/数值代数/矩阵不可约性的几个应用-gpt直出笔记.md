可以把矩阵不可约性的应用整理成一套独立的矩阵分析专题，作为你数值代数期末、CMC 高代和 Yau 应用与计算数学的共同知识储备。

结合你仓库中《线性方程组中的古典迭代法》《非对称特征值问题的计算方法》以及之前的竞赛讲义，我认为不可约性的应用可以分成四条主线：

| 主线      | 不可约性的作用       | 典型应用                |
| ------- | ------------- | ------------------- |
| 等号传播    | 将局部性质推广到所有分量  | 对角占优、非奇异、正定性        |
| 零元素结构   | 保证关键矩阵元素非零    | Hessenberg 矩阵、QR 迭代 |
| 递推唯一性   | 保证递推过程不会提前中断  | 隐式 Q 定理、Krylov 子空间  |
| 非负性与连通性 | 将非负性质加强为严格正性质 | PF 定理、M 矩阵、马尔可夫链    |

严格来说，第二、第三条主线中真正使用的是上 Hessenberg 矩阵的**未约化性（unreduced）**，即次对角元全部非零。一般矩阵不可约可以推出这个条件，但反过来不一定成立。

# **一、矩阵不可约性的基本定义与推论**

设 \\(A\in\mathbb C^{n\times n}\\)，以下三个条件等价。

**定义一：分块矩阵定义。**

不存在置换矩阵 \\(P\\)，使得

\\[ PAP^T= \begin{pmatrix} A\_{11}&O\\\ A\_{21}&A\_{22} \end{pmatrix}, \\]

其中两个对角块均非空。

**定义二：集合划分定义。**

记 \\(W=\\{1,\ldots,n\\}\\)，对于任意非空真子集 \\(S\subsetneq W\\)，都有

\\[ \exists i\in S,\ j\in S^c,\quad a\_{ij}\ne0. \\]

**定义三：图论定义。**

构造有向图

\\[ i\longrightarrow j\iff a\_{ij}\ne0, \\]

则 \\(A\\) 不可约当且仅当该有向图强连通。

由此立即得到几个基本推论：

- 每一行、每一列的非对角元不全为零。
- 改变主对角元不影响不可约性。
- 转置、非零行列缩放不影响不可约性。
- 对称矩阵不可约等价于其对应的无向图连通。
- 如果一个非空指标集合 \\(S\\) 满足 \\(i\in S,\ a\_{ij}\ne0\Rightarrow j\in S\\)，则必有 \\(S=W\\)。

最后一个推论是绝大多数不可约性证明的核心。

# **二、古典迭代法中的应用**

来源：[你的 GitHub：线性方程组中的古典迭代法](https://github.com/no-reason/blog/blob/main/study/notes/blog/%E6%95%B0%E5%80%BC%E4%BB%A3%E6%95%B0/%E7%BA%BF%E6%80%A7%E6%96%B9%E7%A8%8B%E7%BB%84%E4%B8%AD%E7%9A%84%E5%8F%A4%E5%85%B8%E8%BF%AD%E4%BB%A3%E6%B3%95.md?utm_source=chatgpt.com)

## **1. 不可约对角占优矩阵非奇异 ★★★**

**命题：** 若 \\(A\\) 不可约，且满足

\\[ |a\_{ii}|\geq\sum\_{j\ne i}|a\_{ij}|,\quad\forall i, \\]

至少一行严格成立，则 \\(A\\) 非奇异。

**证明方法：最大模分量法 + 集合划分反证法。**

反设存在 \\(Ax=0,\ x\ne0\\)，不妨令 \\(\\|x\\|\_\infty=1\\)。

构造集合

\\[ S=\\{i:|x_i|=1\\},\qquad T=\\{i:|x_i|<1\\}. \\]

对于 \\(i\in S\\)，有

\\[ \begin{aligned} |a\_{ii}| &\leq\sum\_{j\ne i}|a\_{ij}||x_j|\\\ &\leq\sum\_{j\ne i}|a\_{ij}|\\\ &\leq|a\_{ii}|. \end{aligned} \\]

因此全部取等，进而

\\[ a\_{ij}=0,\qquad i\in S,\ j\in T. \\]

不可约性推出 \\(T=\varnothing\\)。

于是所有 \\(|x_i|=1\\)，再取严格占优的那一行，即得矛盾。

这是你课内最基础的不可约性证明。

## **2. 对称不可约对角占优矩阵正定 ★★★**

**命题：** 若 \\(A=A^T\\)，\\(a\_{ii}>0\\)，且 \\(A\\) 不可约对角占优，则

\\[ A\succ0. \\]

**方法一：** Gershgorin 圆盘定理推出所有特征值非负，再利用非奇异性排除零特征值。

**方法二：** 二次型放缩。

令

\\[ d_i=a\_{ii}-\sum\_{j\ne i}|a\_{ij}|, \\]

则

\\[ \begin{aligned} x^TAx\geq& \sum_i d_ix_i^2\\\ &+\sum\_{i\<j}|a\_{ij}|(|x_i|-|x_j|)^2. \end{aligned} \\]

若等号成立，则严格占优行对应的 \\(x_i=0\\)，再由不可约性将零分量传播到整个向量。

因此只有 \\(x=0\\) 才能取等。

## **3. Jacobi、G-S、SOR 的收敛性 ★★★**

采用矩阵分裂

\\[ A=D-L-U. \\]

三个定理可以完全统一，不需要分别记忆。

| 算法     | 迭代矩阵 \\(M\\)                                  |
| ------ | --------------------------------------------- |
| Jacobi | \\(D^{-1}(L+U)\\)                             |
| G-S    | \\((D-L)^{-1}U\\)                             |
| SOR    | \\((D-\omega L)^{-1}[(1-\omega)D+\omega U]\\) |

证明收敛，只需要证明

\\[ \rho(M)<1. \\]

因此任取 \\(|\lambda|\geq1\\)，分别构造：

| 算法     | 用于证明非奇异的新矩阵                                        |
| ------ | -------------------------------------------------- |
| Jacobi | \\(\lambda D-L-U\\)                                |
| G-S    | \\(\lambda D-\lambda L-U\\)                        |
| SOR    | \\((\lambda+\omega-1)D-\lambda\omega L-\omega U\\) |

证明这些矩阵仍然是不可约对角占优矩阵，从而推出

\\[ \det(\lambda I-M)\ne0. \\]

其中 SOR 要求 \\(0<\omega\leq1\\)。

SOR 的关键放缩是

\\[ |\lambda+\omega-1| \geq|\lambda|-(1-\omega) \geq\omega|\lambda|. \\]

**整个古典迭代法中不可约性的应用，本质上都是利用不可约对角占优保证矩阵非奇异，再排除单位圆外的特征值。**

# **三、上 Hessenberg 矩阵与 QR 算法**

来源：[你的 GitHub：非对称特征值问题的计算方法](https://github.com/no-reason/blog/blob/main/study/notes/blog/%E6%95%B0%E5%80%BC%E4%BB%A3%E6%95%B0/%E9%9D%9E%E5%AF%B9%E7%A7%B0%E7%89%B9%E5%BE%81%E5%80%BC%E9%97%AE%E9%A2%98%E7%9A%84%E8%AE%A1%E7%AE%97%E6%96%B9%E6%B3%95.md?utm_source=chatgpt.com#L455-L512)

这里统一用 properly upper Hessenberg 或 unreduced upper Hessenberg 表示次对角元全部非零的上 Hessenberg 矩阵。

## **1. 不可约推出次对角元全部非零 ★★★**

若 \\(H\\) 是一般意义下的不可约上 Hessenberg 矩阵，则

\\[ h\_{i+1,i}\ne0,\quad i=1,\ldots,n-1. \\]

**证明方法：零元素结构 + 反证法。**

假设 \\(h\_{k+1,k}=0\\)，由于其他次对角线以下的元素本来就是零，因此

\\[ H= \begin{pmatrix} H\_{11}&H\_{12}\\\ O&H\_{22} \end{pmatrix}. \\]

与不可约性矛盾。

未约化 Hessenberg

次对角元为零，可分块

## **2. 前&#x20;**\\(n-1\\)**&#x20;列线性无关 ★★★**

若

\\[ h\_{i+1,i}\ne0,\quad\forall i, \\]

则

\\[ \operatorname{rank}H\geq n-1, \\]

且前 \\(n-1\\) 列线性无关。

**证明方法：构造非零子式。**

取子矩阵

\\[ B=H(2:n,1:n-1). \\]

它是上三角矩阵，且

\\[ \det B=\prod\_{i=1}^{n-1}h\_{i+1,i}\ne0. \\]

所以结论成立。

注意：不能进一步推出 \\(H\\) 非奇异。

## **3. QR 分解保持上 Hessenberg 结构 ★★★**

设

\\[ H=QR, \\]

其中 \\(H\\) 为未约化上 Hessenberg 矩阵。

则 \\(Q\\) 也为上 Hessenberg 矩阵。

**证明方法：前若干列张成空间保持不变。**

由于 \\(H\\) 的前 \\(n-1\\) 列线性无关，因此对 \\(k\leq n-1\\)，

\\[ \begin{aligned} \operatorname{span}\\{q_1,\ldots,q_k\\} &=\operatorname{span}\\{h_1,\ldots,h_k\\}\\\ &\subseteq\operatorname{span}\\{e_1,\ldots,e\_{k+1}\\}. \end{aligned} \\]

故

\\[ q\_{ik}=0,\quad i>k+1. \\]

再利用上三角矩阵与上 Hessenberg 矩阵的乘积仍为上 Hessenberg 矩阵，得到

\\[ H\_{\mathrm{new}}=RQ \\]

仍为上 Hessenberg 矩阵。

这里不可约性的意义是：即使 \\(H\\) 奇异，任意 QR 分解也不会破坏所需要的结构。

## **4. QR 迭代保持次对角元非零 ★★★**

若进一步假设 \\(H\\) 非奇异，则 \\(H\_{\mathrm{new}}\\) 仍为未约化上 Hessenberg 矩阵。

**证明方法：直接计算矩阵乘积的次对角元。**

由 \\(H=QR\\) 得

\\[ h\_{i+1,i}=q\_{i+1,i}r\_{ii}. \\]

由 \\(H\_{\mathrm{new}}=RQ\\) 得

\\[ h\_{i+1,i}^{\mathrm{new}} =r\_{i+1,i+1}q\_{i+1,i}. \\]

故

\\[ \boxed{ h\_{i+1,i}^{\mathrm{new}} =\frac{r\_{i+1,i+1}}{r\_{ii}}h\_{i+1,i}. } \\]

因为 \\(R\\) 非奇异，所以次对角元仍然全部非零。

带位移 QR 算法也成立，只需位移不是矩阵的特征值。

## **5. 隐式 Q 定理 ★★★**

这是你教材的 Th 6.4.3。

设

\\[ U^TAU=H,\qquad V^TAV=G, \\]

其中 \\(U,V\\) 正交，\\(H,G\\) 为上 Hessenberg 矩阵。

若 \\(u_1=v_1\\)，且 \\(H\\) 的次对角元全部非零，则存在符号对角矩阵 \\(D\\)，使得

\\[ U=VD,\qquad H=DGD. \\]

**证明方法：递推唯一性。**

由 \\(AU=UH\\) 得

\\[ h\_{k+1,k}u\_{k+1} =Au_k-\sum\_{j=1}^kh\_{jk}u_j. \\]

又因为

\\[ h\_{jk}=u_j^TAu_k, \\]

所以

\\[ u\_{k+1} =\pm \frac{(I-U_kU_k^T)Au_k} {\\|(I-U_kU_k^T)Au_k\\|\_2}. \\]

其中

\\[ U_k=(u_1,\ldots,u_k). \\]

不可约性保证分母非零，因此从第一列开始可以逐步确定后面所有列的方向。

该定理是隐式 QR 与 Francis 双位移 QR 算法的理论基础。

# **四、Krylov 子空间与 Yau 真题**

这次重新检索你的仓库后，我发现这部分尤其值得重视。你的[《谈几种矩阵分解》](https://github.com/no-reason/blog/blob/main/study/notes/blog/%E6%95%B0%E5%80%BC%E4%BB%A3%E6%95%B0/%E8%B0%88%E5%87%A0%E7%A7%8D%E7%9F%A9%E9%98%B5%E5%88%86%E8%A7%A3.md?utm_source=chatgpt.com)已经提到了 Hessenberg 标准型和 Krylov 子空间的联系。

而且 **Yau 2015 年应用与计算数学 P4 直接考过未约化 Hessenberg 矩阵**，不是简单的相关知识拓展。

## **1. Yau 2015 P4：Hessenberg 分解与 Krylov 子空间 ★★★**

原题设 \\(A,H,Q\in\mathbb C^{n\times n}\\)，\\(Q\\) 非奇异，满足

\\[ H=Q^{-1}AQ, \\]

且 \\(H\\) 是 properly upper Hessenberg 矩阵。

证明：

\\[ \boxed{ \operatorname{span}\\{q_1,\ldots,q_j\\} =\mathcal K_j(A,q_1) } \\]

其中

\\[ \mathcal K_j(A,q_1) =\operatorname{span}\\{q_1,Aq_1,\ldots,A^{j-1}q_1\\}. \\]

这是你 Yau 真题资料中的原题。

Yau_应用与计算数学_2010-2023_按知识点分类.pdf



**证明方法：数学归纳法。**

由 \\(AQ=QH\\)，得

\\[ Aq_k=\sum\_{i=1}^{k+1}h\_{ik}q_i. \\]

由于 \\(h\_{k+1,k}\ne0\\)，可以反解出

\\[ \boxed{ q\_{k+1} =\frac{1}{h\_{k+1,k}} \left(Aq_k-\sum\_{i=1}^kh\_{ik}q_i\right). } \\]

令

\\[ V_k=\operatorname{span}\\{q_1,\ldots,q_k\\}. \\]

假设 \\(V_k=\mathcal K_k(A,q_1)\\)。

则

\\[ q\_{k+1}\in\mathcal K\_{k+1}(A,q_1), \\]

因此

\\[ V\_{k+1}\subseteq\mathcal K\_{k+1}(A,q_1). \\]

由于 \\(Q\\) 非奇异，

\\[ \dim V\_{k+1}=k+1, \\]

而

\\[ \dim\mathcal K\_{k+1}(A,q_1)\leq k+1. \\]

故二者相等。

注意：这个证明甚至不需要 \\(Q\\) 是正交矩阵。

## **2. 未约化 Hessenberg 矩阵的极小多项式 ★★**

**命题：** 若 \\(H\\) 为 \\(n\\) 阶未约化上 Hessenberg 矩阵，则

\\[ \boxed{m_H(t)=p_H(t),} \\]

即极小多项式等于特征多项式。

**证明方法：构造循环向量。**

由上一题可知

\\[ \mathcal K_n(H,e_1)=\mathbb C^n. \\]

因此

\\[ e_1,He_1,\ldots,H^{n-1}e_1 \\]

线性无关。

若存在次数低于 \\(n\\) 的非零多项式 \\(f\\)，使得

\\[ f(H)=0, \\]

则必有

\\[ f(H)e_1=0, \\]

这就与上述向量线性无关矛盾。

所以极小多项式的次数至少为 \\(n\\)。

再由 Cayley–Hamilton 定理得到结论。

其进一步推论是：未约化上 Hessenberg 矩阵是循环矩阵，每个不同特征值在 Jordan 标准形中仅对应一个 Jordan 块。

## **3. 未约化上 Hessenberg 矩阵的特征子空间至多一维 ★★**

对任意特征值 \\(\lambda\\)，

\\[ \boxed{\dim\ker(H-\lambda I)=1.} \\]

因为 \\(H-\lambda I\\) 仍为未约化上 Hessenberg 矩阵，所以

\\[ \operatorname{rank}(H-\lambda I)\geq n-1. \\]

而由于 \\(\lambda\\) 为特征值，

\\[ \operatorname{rank}(H-\lambda I)\leq n-1. \\]

于是秩恰好为 \\(n-1\\)。

注意，这只能保证几何重数为 \\(1\\)，不能保证代数重数为 \\(1\\)。

## **4. 对称不可约三对角矩阵的特征值互异 ★★★**

设

\\[ T= \begin{pmatrix} a_1&b_1&&\\\ b_1&a_2&\ddots&\\\ &\ddots&\ddots&b\_{n-1}\\\ &&b\_{n-1}&a_n \end{pmatrix}, \\]

且所有 \\(b_i\ne0\\)。

那么 \\(T\\) 的所有特征值互异。

**证明方法一：** 利用上一结论，几何重数为 \\(1\\)，再利用实对称矩阵的可对角化性，推出代数重数为 \\(1\\)。

**证明方法二：** 特征向量递推。

由 \\(Tx=\lambda x\\) 得

\\[ x_2=\frac{\lambda-a_1}{b_1}x_1, \\]

以及

\\[ x\_{i+1} =\frac{(\lambda-a_i)x_i-b\_{i-1}x\_{i-1}}{b_i}. \\]

所以特征向量由第一个分量唯一决定。

这一结论还可以应用到：

| 知识点        | 联系                  |
| ---------- | ------------------- |
| Arnoldi 迭代 | Hessenberg 递推       |
| Lanczos 迭代 | 对称三对角递推             |
| CG         | Krylov 子空间、有限步终止    |
| Sturm 序列   | 特征值二分法              |
| Gauss 求积   | Jacobi 矩阵的特征值就是求积节点 |
| 正交多项式      | 三项递推与零点互异           |

你仓库里的[《共轭梯度法》](https://github.com/no-reason/blog/blob/main/study/notes/blog/%E6%95%B0%E5%80%BC%E4%BB%A3%E6%95%B0/%E5%85%B1%E8%BD%AD%E6%A2%AF%E5%BA%A6%E6%B3%95.md?utm_source=chatgpt.com)以及 [Yau 2023 年计算赛道笔记](https://github.com/no-reason/blog/blob/main/study/notes/blog/Yau/computation/23chu.md?utm_source=chatgpt.com)都可以与这部分联系起来。不过，一般矩阵不可约并不能单独保证 CG 恰好经过 \\(n\\) 步终止，还要考虑初始残差生成的 Krylov 子空间。

# **五、Gershgorin 圆盘定理的加强**

你仓库中的[《谭友军代数》](https://github.com/no-reason/blog/blob/main/%E8%B0%AD%E5%8F%8B%E5%86%9B%E4%BB%A3%E6%95%B0.md?utm_source=chatgpt.com)有普通 Gershgorin 圆盘定理的证明题，可以在此基础上进行如下推广。

## **1. 不可约 Gershgorin 圆盘定理 ★★★**

定义

\\[ D_i=\left\\{z:|z-a\_{ii}|\leq \sum\_{j\ne i}|a\_{ij}|\right\\}, \\]

以及

\\[ G(A)=\bigcup\_{i=1}^nD_i. \\]

若 \\(A\\) 不可约，且

\\[ \lambda\in\sigma(A)\cap\partial G(A), \\]

则

\\[ \boxed{ |\lambda-a\_{ii}|=\sum\_{j\ne i}|a\_{ij}|, \quad\forall i. } \\]

即位于圆盘并集边界上的特征值，必须同时位于所有圆盘的边界上。

**证明方法：最大模分量法 + 等号传播。**

取

\\[ Ax=\lambda x,\qquad \\|x\\|\_\infty=1, \\]

构造

\\[ S=\\{i:|x_i|=1\\}. \\]

对于 \\(i\in S\\)，

\\[ |\lambda-a\_{ii}| \leq\sum\_{j\ne i}|a\_{ij}||x_j| \leq R_i. \\]

由于 \\(\lambda\\) 位于圆盘并集的边界，全部不等号必须取等。

因此

\\[ i\in S,\ a\_{ij}\ne0\implies j\in S. \\]

由不可约性得到 \\(S=W\\)，从而证毕。

这个定理比不可约对角占优矩阵非奇异性更一般，后者可以作为它的推论。

# **六、非负矩阵与 Perron–Frobenius 理论**

这部分来自你之前上传的竞赛讲义第 23.3 节，可以作为 CMC 决赛矩阵分析的拓展内容。

讲义.pdf



## **1. 不可约非负矩阵的等价条件 ★★**

设 \\(A\geq0\\)，\\(n\geq2\\)，则

\\[ \boxed{ A\text{ 不可约} \iff (I+A)^{n-1}>0. } \\]

也等价于

\\[ \forall i,j,\quad \exists k\geq1,\quad (A^k)\_{ij}>0. \\]

**证明方法：图论路径与矩阵乘法。**

因为 \\((A^k)\_{ij}>0\\) 等价于对应图中存在一条长度为 \\(k\\) 的有向游走，而不可约性等价于图强连通。

## **2. 非负特征向量必严格为正 ★★★**

设 \\(A\geq0\\) 不可约，且

\\[ Ax=\lambda x,\qquad x\geq0,\quad x\ne0. \\]

则

\\[ \boxed{x>0.} \\]

**证明方法：零分量集合划分。**

设

\\[ S=\\{i:x_i=0\\},\qquad T=\\{i:x_i>0\\}. \\]

对于 \\(i\in S\\)，

\\[ 0=\sum\_{j\in T}a\_{ij}x_j. \\]

由非负性得到

\\[ a\_{ij}=0,\quad i\in S,\ j\in T. \\]

若 \\(S\ne\varnothing\\)，则与不可约性矛盾。

## **3. Perron 特征值为单特征值 ★★**

设 \\(A\geq0\\) 不可约，Perron–Frobenius 定理保证

\\[ Ax=\rho(A)x,\qquad x>0. \\]

若另有实特征向量 \\(y\\)，满足

\\[ Ay=\rho(A)y, \\]

则构造

\\[ z=tx-y,\qquad t=\max_i\frac{y_i}{x_i}. \\]

此时 \\(z\geq0\\)，且至少一个分量为零。

由于

\\[ Az=\rho(A)z, \\]

由前一结论知，只能有 \\(z=0\\)。

从而 \\(y=tx\\)，几何重数为 \\(1\\)。

再利用正的左特征向量排除长度大于 \\(1\\) 的 Jordan 链，可以进一步推出代数重数为 \\(1\\)。

## **4. 谱半径严格介于最小和最大行和之间 ★★★**

记

\\[ r_i=\sum_j a\_{ij}. \\]

一般非负矩阵满足

\\[ \min_i r_i\leq\rho(A)\leq\max_i r_i. \\]

若 \\(A\\) 不可约，且所有行和不完全相同，则

\\[ \boxed{\min_i r_i<\rho(A)<\max_i r_i.} \\]

**证明方法：利用正左特征向量构造加权平均。**

设

\\[ w^TA=\rho(A)w^T,\qquad w>0. \\]

则

\\[ \rho(A)=\frac{\sum_iw_ir_i}{\sum_iw_i}. \\]

结论显然。

进一步可以推广至 Collatz–Wielandt 公式：

\\[ \rho(A) =\max\_{x>0}\min_i\frac{(Ax)\_i}{x_i} =\min\_{x>0}\max_i\frac{(Ax)\_i}{x_i}. \\]

## **5. 谱半径的严格单调性 ★★**

设

\\[ 0\leq B\leq A,\qquad A\ne B, \\]

且 \\(A\\) 不可约，则

\\[ \boxed{\rho(B)<\rho(A).} \\]

**证明方法：左特征向量放缩 + 等号条件。**

取 \\(A\\) 的正左特征向量 \\(w\\)，以及 \\(B\\) 的非负 Perron 特征向量 \\(v\\)，则

\\[ \rho(A)w^Tv=w^TAv \geq w^TBv=\rho(B)w^Tv. \\]

若等号成立，则

\\[ (A-B)v=0, \\]

进而 \\(Av=\rho(A)v\\)。

不可约性推出 \\(v>0\\)，因此 \\(A-B=0\\)，矛盾。

# **七、其他值得学习的应用**

## **1. 图 Laplace 矩阵的秩与零空间 ★★★**

设 \\(G\\) 为具有 \\(n\\) 个顶点的无向图，\\(A\\) 是邻接矩阵，\\(D\\) 是度数矩阵，定义

\\[ L=D-A. \\]

若 \\(G\\) 连通（等价于邻接矩阵不可约），则

\\[ \boxed{ \ker L=\operatorname{span}\\{\mathbf1\\}, \qquad \operatorname{rank}L=n-1. } \\]

**证明方法：二次型与等号传播。**

因为

\\[ x^TLx=\sum\_{\\{i,j\\}\in E}(x_i-x_j)^2. \\]

如果 \\(Lx=0\\)，则对于任意相邻顶点，

\\[ x_i=x_j. \\]

由图连通性推出

\\[ x_1=x_2=\cdots=x_n. \\]

这个结论非常适合 CMC 中的秩、半正定和二次型证明题，也可以应用于图论、谱聚类及图神经网络。

## **2. 不可约对角占优 M 矩阵的逆严格为正 ★★**

设 \\(A\\) 不可约对角占优，且

\\[ a\_{ii}>0,\qquad a\_{ij}\leq0\quad(i\ne j). \\]

则

\\[ \boxed{A^{-1}>0.} \\]

**证明方法：Neumann 级数 + 非负矩阵的幂。**

令

\\[ A=D-N,\qquad B=D^{-1}N\geq0. \\]

由 Jacobi 收敛性，

\\[ \rho(B)<1. \\]

因此

\\[ A^{-1}=\sum\_{k=0}^\infty B^kD^{-1}. \\]

再由不可约性可知，对任意 \\(i,j\\)，存在 \\(k\\) 使得

\\[ (B^k)\_{ij}>0. \\]

故逆矩阵所有元素严格为正。

这个命题将古典迭代法与 Perron–Frobenius 理论联系了起来。

## **3. 马尔可夫链平稳分布的唯一性 ★★**

设 \\(P\\) 为有限状态空间上的不可约转移矩阵，则存在唯一平稳分布

\\[ P^T\pi=\pi,\qquad \mathbf1^T\pi=1, \\]

且

\\[ \pi>0. \\]

**证明方法：Perron–Frobenius 定理。**

由于

\\[ P\mathbf1=\mathbf1,\qquad \\|P\\|\_\infty=1, \\]

所以 \\(\rho(P)=1\\)。

再利用不可约性保证 Perron 特征值为单特征值，即得结论。

如果还满足非周期性，则进一步有

\\[ P^k\to\mathbf1\pi^T. \\]

这部分值得放进你的 Yau 概率统计知识体系中。

# **八、对应的真题与复习优先级**

| 题目或资料           | 考查内容                    | 与不可约性的关系     |
| --------------- | ----------------------- | ------------ |
| 课内 Th 4.2.8     | 非奇异性                    | 直接应用         |
| 课内 Cor 4.2.1    | 正定性                     | 直接应用         |
| 课内 Th 4.2.9     | Jacobi、G-S              | 直接应用         |
| 课内 Th 4.4.3     | SOR                     | 直接应用         |
| 课内 Th 6.4.3     | 隐式 Q 定理                 | 直接应用         |
| **Yau 2015 P4** | Hessenberg 与 Krylov 子空间 | **直接考查未约化性** |
| Yau 2022 P3     | 严格对角占优、范数估计             | 基础证明方法       |
| Yau 2023 P2     | Gauss 求积、三对角矩阵          | 谱性质拓展        |
| Yau 2023 P3     | 幂法、递推极限                 | PF 理论拓展      |
| 清疏竞赛讲义 23.3     | 非负矩阵理论                  | 直接应用         |
| 谭友军高代讲义         | Gershgorin 定理           | 加强版拓展        |

其中 Yau 2015 P4 是这次核对后最重要的补充。CMC 部分目前仍未核实到具体届次的直接考查不可约性真题，因此不把竞赛讲义中的定理当作 CMC 原题。

# **九、最终知识体系**

对于你现在的学习阶段，最值得记忆的不是十几个定理本身，而是下面这六种证明方法。

| 证明方法     | 典型构造                                      |
| -------- | ----------------------------------------- |
| 最大模分量法   | \\(S=\\{i:\|x_i\|=\\\|x\\\|\_\infty\\}\\) |
| 零分量集合划分法 | \\(S=\\{i:x_i=0\\}\\)                     |
| 非零子式法    | \\(\det H(2:n,1:n-1)\ne0\\)               |
| 递推唯一性法   | \\(h\_{k+1,k}q\_{k+1}=Aq_k-\cdots\\)      |
| 正左特征向量法  | \\(w^TA=\rho(A)w^T\\)                     |
| 矩阵幂与路径法  | \\((I+A)^{n-1}>0\\)                       |

尤其是前四种，已经可以覆盖你的古典迭代法、QR 算法、隐式 Q 定理和 Yau 2015 P4。

**不可约性最本质的数学价值，就是排除矩阵结构中某种局部信息传递的中断。** 在对角占优理论中，这种信息是等号；在非负矩阵理论中，是正性；在 Hessenberg 矩阵中，则表现为次对角元非零以及递推过程不会提前终止。