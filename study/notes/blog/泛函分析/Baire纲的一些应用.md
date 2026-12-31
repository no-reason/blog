# Baire纲定理的一些应用


## 前言

Baire纲定理在实变和泛函中都有非常广泛的应用。在笔者的实变函数和泛函分析课程中,笔者的老师给出了Baire纲定理的两种表述方式,并利用Baire纲定理分别证明了下述重要结论:

实变函数:


> 1. Q不是$G_{\delta}$集

泛函分析:

> 1. Banach空间的四大基本定理:共鸣定理、Banach逆算子定理、Banach开映射定理、闭图像定理 
> hellinger-toeplitz定理
> 3. 处处连续但处处不可微的函数存在

下面笔者将会给出笔者在这两门课上所学到的Baire纲定理的两种表示形式，并证明这两种形式的等价性.

并利用闭球套方法这种在实变泛函两门课程上老师均在使用的方法给出Baire纲定理的证明.

利用Baire定理给出上述实变泛函经典结论的证明,并利用Baire纲定理尝试对下述经典问题给出证明:

Let \(C([0,1])\) be the space of all continuous \(\mathbb C\)-valued functions equipped with \(L^\infty\)-norm. Let \(P\subset C([0,1])\) be a closed linear subspace. Assume that the elements of \(P\) are polynomials. Prove that \(\dim P<\infty\).



## Baire纲定理的两种表述方式


$
\begin{aligned}
&(1)表述一:\\
&完备的赋范线性空间一定是二纲的\\
&i.e. 若X是完备的赋范线性空间,则X一定无法表示为可数个无处稠密集的并\\
&\\
&(2)表述二:\\
&设E\subseteq R^{n}为F_{\sigma}集\\
&i.e. E=\cup_{k=1}^{\infty}F_{k},其中F_{k}为闭集\\
&且F_{k}的内部为空集\\
&则E的内部为空集\\
&(因为笔者在学习实变的时候还没有学习泛函)\\
&(所以实变中的定理版本给出的是R^{n}中的版本)\\
&(我们可以将其自然推广到完备的赋范线性空间中)\\
&\\
&(3)表述二(Banach空间版本):\\
&设X是Banach空间，E\subseteq X为F_{\sigma }集\\
&i.e. E=\cup_{k=1}^{\infty}F_{k},其中F_{k}为闭集\\
&若F_{k}的内部为空集\\
&则E的内部为空集\\
\end{aligned}
$

## 两种表述的等价性

$
\begin{aligned}
&(2)\Rightarrow (1)\\
&反证:\\
&若(1)不成立\\
&则X可以表示为可数个无处稠密集的并\\
&不妨设X=\cup_{k=1}^{\infty}E_{k},其中E_{k}为无处稠密集\\
&由X是全空间可知,\cup_{k=1}^{\infty}\overline{E_{k}}=X\\
&设F_{k}=\overline{E_{k}}\\
&则由E_{k}是无处稠密集可知\\
&F_{k}仍为无处稠密集\\
&\\
&故知F_{k}的内部为空集\\
&在(2)中取E=X则\\
&X的内部为空集\\
&但X是全空间,\forall x\in X,x\in int X\\
&故知矛盾,故(2)\Rightarrow (1)\\
&\\
&(1)\Rightarrow (2)\\
&反证:\\
&若\exists E\subseteq X\\
&E=\cup_{k=1}^{\infty}F_{k},其中F_{k}为无处稠密闭集\\
&但E有内点x_{0}\\
&\\
&则\exists r>0,s.t. B(x_{0},r)\subseteq E\\
&\\
&则B(0,r)\subseteq E-x_{0}=\cup_{k=1}^{\infty}(F_{k}-x_{0})\\
&\\
&则由X=\cup_{i=1}^{\infty}B(0,ir)\subseteq \cup_{i=1}^{\infty}i(E-x_{0})=\cup_{i=1}^{\infty}\cup_{k=1}^{\infty}i(F_{k}-x_{0})\\
&由F_{k}是无处稠密闭集可知F_{k}-x_{0}仍为无处稠密闭集\\
&且i(F_{k}-x_{0})仍为无处稠密闭集\\
&故知X可以表示为可数个无处稠密闭集的并\\
&矛盾\\
\end{aligned}
$


## 闭球套定理证明Baire纲定理

$
\begin{aligned}
&证明:\\
&我们采用泛函课程中的表述(1)来进行证明\\
&反证:\\
&由两种表述等价性中的讨论我们直接不妨设\\
&X=\cup_{k=1}^{\infty}F_{k},其中F_{k}为无处稠密闭集\\
&\\
&任取x_{1}\in X,则考虑B(x_{1},1)\\
&由F_{1}是无处稠密集可知\\
&B(x_{1},1)\not \subset F_{1}\\
&考虑B(x_{1},1)-F_{1}由F_{1}是闭集可知B(x_{1},1)-F_{1}是开集\\
&故知\exists B(x_{2},r_{2})\subseteq B(x_{1},1)-F_{1},(r_{2}<\frac{1}{2})\\
&则B(x_{2},r_{2})\not \subset F_{2}且由F_{2}是闭集可知\\
&B(x_{2},r_{2})-F_{2}是开集\\
&故知\exists B(x_{3},r_{3})\subseteq B(x_{2},r_{2})-F_{2},(r_{3}<\frac{1}{2^{2}})\\
&依次类推可得闭球套:B(x_{i},r_{i})\subseteq B(x_{i-1},r_{i-1})-F_{i-1},(r_{i}<\frac{1}{2^{i}})\\
&由闭球套定理可知\exists x\in\cap_{i=1}^{\infty}B(x_{i},r_{i})\\
&且x\notin F_{i}\forall i\in N_{+}\\
&故知矛盾\\
&故Baire纲定理得证\\
\end{aligned}
$


## Q不是$G_{\delta}$集    

$
\begin{aligned}
&反证:若Q是G_{\delta }集\\
&则\exists G_{k}为开集,s.t. \\
&Q=\cap _{k=1}^{\infty}G_{k}\\
&则由于Q是稠密集可知G_{k}是稠密集\\
&故知Q^{c}=\cup_{k=1}^{\infty}G_{k}^{c}\\
&其中G_{k}^{c}是无处稠密闭集\\
&\\
&考虑R=Q\cup Q^{c}=\cup_{k=1}^{\infty}G_{k}^{c}\cup Q\\
&由Q^{c}是无理数集可知Q^{c}是无处稠密集\\
&故知\forall k,G_{k}^{c}均是无处稠密集\\
&又Q=\cup_{k=1}^{\infty}\{q_{k}\},其中q_{k}为有理数\\
&则R=\cup_{k=1}^{\infty}G_{k}^{c}\cup \{q_{k}\}\\
&为可数个无处稠密集的并\\
&故由Baire纲定理可知R是无处稠密集\\
&矛盾\\
\end{aligned}
$

## Banach空间的四大基本定理

### 1.共鸣定理

$
\begin{aligned}
&th:\\
&设X是Banach空间,Y是赋范线性空间\\
&\{T_{\tau }\}_{\tau \in \mathcal {A}} \subseteq L(X,Y)\\
&若\forall x\in X,\sup_{\tau\in \mathcal {A}}\|T_{\tau }x\|<\infty\\
&则\sup_{\tau \in \mathcal {A}}\|T_{\tau }\|<\infty\\
&\\
&\\
&(P.S.注意这里要求的是XBanach和L(X,Y)完备的那个命题是不同的)\\\\
&证明:\\
&\\
&设E_{n}=\{x|\sup_{\tau\in \mathcal {A}}\|T_{\tau}x\|\leq n\}\\
&则由\forall x\in X,\sup_{\tau\in \mathcal {A}}\|T_{\tau }x\|<\infty可知\\
&X=\cup_{n=1}^{\infty}E_{n}\\
&\\
&由Baire纲定理可知\\
&\exists N\in N_{+},s.t. E_{N}不是无处稠密集\\
&又由E_{N}是闭集可知\\
&\exists B(x_{0},r)\subseteq E_{N}\\
&i.e. \\
&\forall x\in B(x_{0},r),\sup_{\tau\in \mathcal {A}}\|T_{\tau}x\|\leq N\\
&则\forall \tau \in \mathcal {A},\|T_{\tau }\|=\sup_{\|x\|\leq 1}\|T_{\tau}x\|\\
&=\sup_{\|x\|\leq r}\|T_{\tau}x\|/r\\
&\|T_{\tau}x\|=\|T_{\tau}(x+x_{0}-x_{0})\|\leq\| T_{\tau}(x+x_{0})\|+\|T_{\tau}(x_{0})\|\leq 2N\\
&\Rightarrow \|T_{\tau}\|\leq 2N/r\\
&由N与r与\tau 无关可知\\
&\sup_{\tau \in \mathcal {A}}\|T_{\tau }\|<\infty\\
&故知原命题得证\\
&\\\\
\end{aligned}
$

**通过上面的证明,我们不难发现:**

**利用Baire纲定理进行逐点性质到全局性质的证明的时候**


**所使用的证明trick与Heine-Borel定理的常用trick十分相似**

**都是进行集合交并表示后进行存在性推理,只不过Heine-Borel是存在有限覆盖，而Baire纲则是存在开球**

**这种证明trick在下文证明若X=多项式空间与C[0,1]的交是C[0,1]的闭子空间,则P必为有限维空间时还会再次出现**

### 2. 开映射定理

$
\begin{aligned}
&\\
&课本上的开映射定理指的是\\
&设X,Y都是Banach空间，T\in L(X,Y)\\
&若T是满射\\
&则T是开映射\\
&\\
&而实际上对于开映射定理我们也可以采用下书方式进行描述:\\
&设X,Y都是Banach空间,T\in L(X,Y)\\
&则下列五个条件等价:\\
&1. Im T在Y中是二纲的\\
&2. T为满射\\
&3. T为开映射\\
&4. \exists \delta >0,s.t. B_{Y}(0,\delta)\subseteq T(B_{X}(0,1))\\
&5. \exists C>0,\forall y\in Y,\exists x\in X,s.t. Tx=y,\|x\|\leq C\|y\|\\
&\\\\
&下面我们证明1\iff 4\\
&\\
&证明:\\
&我们可以仿照共鸣定理的证明方式来构造Baire纲\\
&\\
&设X=\cup_{n=1}^{\infty}B(0,n)\\
&则Im T=\cup_{n=1}^{\infty}T(B(0,n))\\
&由Im T二纲可知\exists N\in N_{+},s.t. T(B(0,N))不是无处稠密集\\
&\\
&\exists B(y_{0},r)\subseteq \overline{T(B(0,N))}\\
&后续的证明我们需要考虑构造一种缩放序列来将闭包去掉\\
&(这个具体的证明逻辑等笔者有时间再补)\\
\end{aligned}
$

### 3. Banach逆算子定理

$
\begin{aligned}
&设X,Y都是Banach空间,T\in L(X,Y)\\
&若T为双射\\
&则T^{-1}\in L(Y,X)\\
&\\
&利用开映射定理我们可以快速完成Banach逆算子定理的证明:\\
&证明:\\
&由T是双射可知\\
&T是满射\\
&故知T是开映射\\
&故\forall 开集U\in X,T(U)=V是开集\\
&也即(T^{-1}){-1}(U)=V是开集\\
&那么也就有对于任意的开集U,其在T^{-1}作用下的原像为k开集\\
&故Banach逆算子定理得证\\
&\\\\
&这里其实还涉及到一个常见的知识点:\\
&即T下方有界\Rightarrow T单射且闭值域\\
\end{aligned}
$

### 4.闭图像定理


$
\begin{aligned}
&设X,Y都是Banach空间,T:X\to Y是处处有定义的线性算子\\
&则下列三条件等价:\\
&1. T是有界算子\\
&2. T是连续算子\\
&3. T是闭算子\\
&\\
&(需要注意的是对于一般的线性算子而言)\\
&(闭性弱于连续性)\\
&是在X,Y都是Banach空间的前提下才有闭性=连续性\\
&\\
&证明:\\
&下面我们只需证明在X,Y均为Banach空间的前提下:\\
&闭性\Rightarrow 连续性\\
&我们通过闭性\Rightarrow 有界性来完成证明\\
&\\
&该证明实际上应用了Banach逆算子定理\\
&为了让证明更加清晰\\
&我们提前将下文应用Banach逆算子jiidsin进行证明的过程\\
&封装为一个引理:\\
&\\
&(引理:)\\
&设X为线性空间,\|\cdot\|_{1},\|\cdot\|_{2}为X上的两个范数\\
&且(X,\|\cdot\|_{1}),(X,\|\cdot\|_{2})均为Banach空间\\
&则下面三个条件等价:\\
&(1)\exists C_{1}>0,\forall x\in X,\|x\|_{1}\leq C_{1}\|x\|_{2}\\
&(2)\exists C_{2}>0,\forall x\in X,\|x\_{2}\leq C_{2}\|x\|_{1}\\
&\|\cdot\|_{1},\|\cdot\|_{2}等价\\
&\\
&引理之证明:\\
&定义P:(X,\|\cdot\|_{1})\to (X,\|\cdot\|_{2})\\
&~~~~~~~~~~~~~~~~~~~~~~~~~~~~~x\mapsto x\\
&则显然P是双射\\
&\\
&若(1)成立则\\
&P是有界线性算子\\
&故由Banach逆算子定理可知P^{-1}是有界线性算子\\
&则\exists C_{2}>0,\forall x\in X,\|x\|_{2}=\|P(x)\|_{2}\leq C_{2}\|P^{-1}(x)\|_{1}=C_{2}\|x\|_{1}\\
&\\
&故(2)成立\\
&故引理得证\\
&\\\\
&回到闭图像定理之证明\\
&\\
&令G=\{(x,Tx):x\in X\}\\
&欲证若G是闭集则T是有界算子\\
&\iff \exists C>0,s.t. \forall x\in X,\|Tx\|\leq C\|x\|\\
&这\iff \|Tx\|+\|x\|\leq (C+1)\|x\|\\
&又由图范数也是X上的一种范数\\
&故由引理可知\\
&我们只需check,(X,\|\cdot\|_{G})完备\\
&只需证明\forall (x_{n})为\|\cdot\|_{G}下的Cauchy列\\
&\{x_{n}\}极限均在X中存在\\
&由\{x_{n}\}是\|\cdot\|_{G}下的Cauchy列可知\\
&\forall \epsilon>0,\exists N\in N_{+},s.t.\forall m,n>N,\|(x_{n}-x_{m},Tx_{n}-Tx_{m})\|_{G}<\epsilon\\
&\\
&故有x_{n}为\|\cdot\|_{X}下的Cauchy列\\
&Tx_{n}为\|\cdot\|_{Y}下的Cauchy列\\
&由X,Y均为Banach空间可知\\
&\exists x\in X,y\in Y,s.t. x_{n}\to x,Tx_{n}\to y\\
&且有(x_{n},Tx_{n})\to (x,y)\\
&故由G是闭集可知(x,y)\in G\\
&故y=Tx\\
&故有\|x_{n}-x\|_{G}=\|(x_{n}-x,Tx_{n}-Tx)\|_{G}=\|x_{n}-x\|_{X}+\|Tx_{n}-y\|_{Y}\to 0\\
&故(X,\|\cdot\|_{G})完备\\
&故闭图像定理得证\\
\end{aligned}
$

## Hellinger-Toeplitz定理

$
\begin{aligned}
&设H为Hilbert空间,T:H\to H是处处有定义的线性算子\\
&且满足:\\
&\langle Tx,y\rangle =\langle x,Ty\rangle \forall x,y\in H\\
&则T为有界线性算子\\
&i.e. ,T\in L(H)\\
&\\\\
&证明:\\
&下面我们考虑用闭图像定理来完成该定理的证明:\\
&由闭图像定理可知\\
&我们只需check,G=\{(x,Tx):x\in H\}是闭集\\
&设\{(x_{n},Tx_{n})\}\subseteq G在H\times H中收敛\\
&设x_{n}\to x,Tx_{n}\to y\\
&则只需证明y=Tx\\
&\forall z\in H\\
&\langle y,z\rangle =\lim_{n\to \infty}\langle Tx_{n},z\rangle=\lim_{n\to\infty}\langle x_{n},Tz\rangle =\langle x,Tz\rangle =\langle Tx,z\rangle \\
&故知\langle y-Tx,z\rangle =0\\
&故取z=y-Tx即知原命题得证\\
&\\\\
&事实上,对于Hellinger-Toeplitz定理\\
&我们还可以用共鸣定理给出一个证明\\
&(这个等笔者有时间再补充一下)\\
\end{aligned}
$


## 处处连续但处处不可为的函数存在

$
\begin{aligned}
&Baire纲定理可以对处处连续但处处不可微函数存在这一命题给出一个非构造性证明\\
&\\
&大概的思想就是证明其补集构成的集合是一纲的\\
&(其实在实际证明中,我们并不是证明其补集构成的集合是一纲的)\\
&(而是证明了包含其补集的一个更大的集合是一纲的)\\
&\\
&我们首先对C[0,1]赋予无穷范数\\
&后续均在(C[0,1],\|\|_{\infty})意义下讨论\\
&考虑C[0,1]至少有一点可微的函数\\
&也就是说\exists x_{0}\in [0,1],s.t. f'(x_{0})存在\\
&\\
&我们考虑构造所有差商有界的序列:\\
&E_{n}=\{x_{0}|\forall x\in [0,1]|f(x)-f(x_{0})|\leq n|x-x_{0}|\}\\
&则C[0,1]上至少有一点可微的函数\subseteq \cup_{n=1}^{\infty}E_{n}\\
&下面我们考虑证明\cup_{n=1}^{\infty}E_{n}是一纲的\\
&这\iff 证明\forall n\in N_{+},E_{n}是无处稠密集\\
&我们首先研究E_{n}的开闭性\\
&\forall \{x_{n}\}\subseteq E_{n}为Cauchy列\\
&\forall \epsilon >0,\exists N\in N_{+},s.t. \forall m,n>N,\|x_{m}-x_{n}\|_{\infty}<\epsilon\\
&下面我们需要设法构造一个集合F\\
&F包含所有的存在某点可导的函数\\
&并且F是一纲的\\
&那也就是说我们需要构造的F形如\\
&F=\cup_{k=1}^{\infty}E_{k}\\
&其中每个E_{k}都是无处稠密集\\
&并且\forall f,满足f在[0,1]上存在某一点可导\\
&f\in E_{n},对于某个n\\
&\\
&我们首先来研究存在某点可导的函数f的定义\\
&i.e. \\
&\exists x_{0}\in [0,1],s.t. f'(x_{0})存在\\
&\iff \exists x_{0}\in [0,1],s.t. \frac{f(x)-f(x_{0})}{x-x_{0}}存在\\
&\\
&一种自然的想法是极限存在一定意味着函数在[0,1]上有界\\
&因此我们直接考虑\\
&E_{n}=\{f\in C[0,1]|\exists x_{0}\in [0,1],s.t. \forall x\in [0,1]|f(x)-f(x_{0})|\leq n|x-x_{0}|\}\\
&\\
&故有\{f\in C[0,1]|f至少有一点可导\}\subseteq \cup_{n=1}^{\infty}E_{n}\\
&故下面我们只需考虑证明\cup_{n=1}^{\infty}E_{n}是一纲的\\
&\\
&这只需证明\forall n\in N_{+},E_{n}是无处稠密集\\
&\\
&我们首先check,E_{n}的闭性\\
&设\{f_{k}\}是E_{n}中的Cauchy列\\
&则由(C[0,1],\infty)是完备的\\
&f_{k}极限在E_{n}中存在\\
&(这里闭集的check其实是比较吃基本功的)\\
&(感觉功力不够想发现这个闭集还比较困哪)\\
&设f_{k}\overset{\|\|_{\sup}}{\to} f\\
&则由E_{n}定义可知\\
&\forall x\in [0,1],\exists x_{k},s.t. \\
&\frac{f_{k}(x)-f_{k}(x_{k})}{x-x_{k}}\leq n\\
&下面我们要证明\\
&\exists x_{0},s.t. \forall x\in [0,1]\\
&\frac{f(x)-f(x_{0})}{x-x_{0}}\leq n\\
&一方面对于\frac{f_{k}(x)-f_{k}(x_{k})}{x-x_{k}}\leq n\\
&对于LHS令k\to \infty我们可以将f_{k}换成f但是值得注意的是\\
&x_{k}未必可以保障收敛\\
&\\
&但我们注意到在x_{k}\in [0,1]的前提下\\
&我们可以调用Bolzano-Weierstrass定理来做改进\\
&设x_{k}有收敛子列其极限为x_{0}\\
&下面我们证明\frac{f(x)-f(x_{0})}{x-x_{0}}\leq n\\
&我们构造分段估计\\
&|f(x)-f(x_{0})|=|f(x)-f_{k_{i}}(x)+f_{k_{i}}(x)-f_{k_{i}}(x_{k_{i}})+f_{k_{i}}(x_{k_{i}})-f_{k_{i}}(x_{0})+f_{k_{i}}(x_{0})-f(x_{0})|\\
&\leq |f(x)-f_{k_i}(x)|+|f_{k_{i}}(x)-f_{k_{i}}(x_{k_{i}})|+|f_{k_{i}}(x_{k_{i}})-f_{k_{i}}(x_{0})|+|f_{k_{i}}(x_{0})-f(x_{0})|\\
&\leq|f(x)-f_{k_i}(x)|+n|x-x_{k_{i}}|+n|x_{k_{i}}-x_{0}|+|f_{k_{i}}(x_{0})-f(x_{0})|\\ 
&令i \to \infty即可知\\
&f(x)-f(x_{0})\leq n|x-x_{0}|\\
&\\\\
&故知E_{n}是闭集\\
&\\
&下面我们考虑证明E_{n}是无处稠密集\\
&由于E_{n}是闭集,我们只需证明E_{n}内部不包含开球\\
&若E_{n}内部包含开球\\
&(我们可以利用一些扰动的方法构造出不在E_{n}中的连续函数)\\
&(具体细节笔者不在此展开了)\\
\end{aligned}
$

## 经典问题

Let \(C([0,1])\) be the space of all continuous \(\mathbb C\)-valued functions equipped with \(L^\infty\)-norm. Let \(P\subset C([0,1])\) be a closed linear subspace. Assume that the elements of \(P\) are polynomials. Prove that \(\dim P<\infty\).
$
\begin{aligned}
&证明:\\
&显然有P=\cup_{k=0}^{\infty}P\cap P_{k}\\
&其中P_{k}是k次多项式空间\\
&由P_{k}是闭的,X闭可知P\cap P_{k}闭\\
&由P是C[0,1]的闭子空间,(C[0,1],\infty)完备可知\\
&(P,\|\|_{\infty})仍为完备的赋范线性空间\\
&故由Baire纲定理\\
&\exists k_{0}\in N_{+},s.t. P\cap P_{k_{0}}不是无处稠密集\\
&故知\exists B(x,r)\subseteq P\cap P_{k_{0}}\\
&由P,P_{k_{0}}都是线性空间可知\\
&我们可以通过平移和缩放将B(x,r)中的点取遍P\\
&故P\subseteq P\cap P_{k_{0}}\\
&故知原命题成立\\
\end{aligned}
$













