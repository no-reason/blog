# QR算法求特征值和特征向量的原理梳理

------

本文是正文部分《非对称矩阵特征值问题的计算方法》中关于如何使用QR算法求矩阵全部特征值和特征向量的补充。

用来严谨证明QR算法的收敛原理。

## QR算法收敛性定理及其证明

我们常使用如下QR算法来进行矩阵全部特征值的求解：

\[
\begin{aligned}
&A_0=A\\
&A_0=Q_1R_1,\qquad A_1=R_1Q_1\\
&A_1=Q_2R_2,\qquad A_2=R_2Q_2\\
&\vdots\\
&A_{k-1}=Q_kR_k,\qquad A_k=R_kQ_k\\
&\vdots
\end{aligned}
\]

那么问题在于为什么这样迭代，可以保障矩阵收敛到一个上三角矩阵？

其原理由下述定理给出：

设 \(A\in\mathbb C^{n\times n}\) 可对角化，其对角化分解为

\[
A=X\Lambda X^{-1},
\qquad
\Lambda=\operatorname{diag}(\lambda_1,\cdots,\lambda_n)
\]

若

\[
|\lambda_1|>|\lambda_2|>\cdots>|\lambda_n|
\]

且 \(X^{-1}\) 有LU分解：

\[
X^{-1}=LU
\]

则QR算法中的 \(A_k\) 部分收敛：

- 对角元收敛于 \(A\) 的特征值 \(\lambda_1,\cdots,\lambda_n\)；
- 对角线下方的元素收敛于0；
- 上半部分可能不收敛。

**证明：**

我们首先证明一个关于QR算法的引理：

**（引理1）** 设

\[
\widetilde Q_k=Q_1\cdots Q_k
\]

\[
\widetilde R_k=R_k\cdots R_1
\]

则

\[
\boxed{\widetilde Q_k\widetilde R_k=A^k}
\]

**证明：**

首先，由QR迭代的相似变换关系：

\[
A_k=Q_k^*A_{k-1}Q_k
\]

因此：

\[
\boxed{A_k=\widetilde Q_k^*A\widetilde Q_k}
\]

下面对 \(k\) 进行数学归纳法证明。

当 \(k=1\) 时：

\[
\widetilde Q_1\widetilde R_1
=Q_1R_1=A_0=A
\]

结论成立。

假设当 \(k\) 时结论成立，即：

\[
\widetilde Q_k\widetilde R_k=A^k
\]

那么对于 \(k+1\)，有：

\[
\begin{aligned}
&\widetilde Q_{k+1}\widetilde R_{k+1}\\
=&\widetilde Q_kQ_{k+1}R_{k+1}\widetilde R_k\\
=&\widetilde Q_kA_k\widetilde R_k\\
=&\widetilde Q_k
(\widetilde Q_k^*A\widetilde Q_k)
\widetilde R_k\\
=&A\widetilde Q_k\widetilde R_k\\
=&A^{k+1}
\end{aligned}
\]

故引理得证。

下面我们再证明一个关于 \(A^k\) 的列空间收敛性质的引理。

**（引理2）** 在上述定理条件下，\(A^k\) 的前 \(j\) 列逐渐张成 \(A\) 的前 \(j\) 个特征向量所张成的空间，即：

\[
\boxed{
\mathcal R(A^k_{:,1:j})
\longrightarrow
\operatorname{span}\{x_1,\cdots,x_j\}
}
\]

（注意：这里的前 \(j\) 个特征向量是按照对应特征值模长从大到小排列的，讨论的是整个列空间的收敛，而不是每一列分别收敛。）

（本引理可以成立，是因为命题中给出了 \(A\) 可对角化，并且 \(X^{-1}\) 有LU分解的前提。）

