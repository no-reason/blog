# 对称正定条件下G-S迭代法收敛的另一种证明

## Agents readme 

我之前在对称正定条件下古典迭代法收敛性证明总结.md里面整理过对称正定矩阵利用相似变换来构造证明的一种解法.

但是我今天又学会一种证明方法,这种证明方法更自然更像是人类的证明方法.

这个问题其实在优化方法的学习中也遇到过,感觉AI 的prove没办法完全取代人类的prove,在准备竞赛这件事情上面,AI 的prove很多看起来就非常的奇怪,感觉完全摸不到背后的动机.

现在我正在数值代数期末复习阶段,等数值代数期末复习之后可以把这个人类的证明和之前总结的那个AI的证明放在一起对比一下。

然后自己再思考一下这个事情.

你作为Agent如果读到这段话的时候记得提醒我这里有一个坑待填


## 证明

$
\begin{aligned}
&B=(D-L)^{-1}U\\
&下面证明其收敛,我们只需证明其任意特征值的模<1\\
&设\lambda 是B的一个特征值,则存在非零向量x使得Bx=\lambda x\\
&\Rightarrow (D-L)^{-1}Ux=\lambda x\\
&\Rightarrow L^{T}x=\lambda (D-L)x\\
&\Rightarrow x^{H}L^{T}x=\lambda x^{H}(D-L)x\\
&\Rightarrow \lambda =\frac{x^{H}L^{T}x}{x^{H}(D-L)x}\\
&设x^{H}Dx=\delta >0,x^{H}Lx=a+bi\\
&\Rightarrow \lambda =\frac{a-bi}{\delta -a-bi}\\
&\Rightarrow |\lambda|^{2}=\frac{a^{2}+b^{2}}{(\delta -a)^{2}+b^{2}}\\
&又由A正定可知\delta >0,\delta -2a>0\\
&因此即有|\lambda | <1\\
&\\
&
\end{aligned}
$