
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
&(找到左端元素在右端的对应)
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
&(这里没有证明)\\
&\\
&th4.5\\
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

## 算子的值域和商空间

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







