# LICQ下KKT条件的证明

$
\begin{aligned}
&考虑标准NLP:\\
&min f(x),s.t. h_i(x)=0,i\in I\\
&g_{j}(x)\leq 0,j\in J\\
&设x^{*}为该问题的局部极小值点\\
&假设在x^{*}处满足LICQ\\
&\\
&证明KKT条件成立:\\
&证明:\\
&设T_{\Omega}(x^*)表示x^{*}处的切锥\\
&则由x^{*}为局部极小点可知\\
&\nabla f(x^{*})^{T}d\geq 0\\
&又由线性无关约束规范成立\\
&故知切锥T(x^{*})=线性化可行锥L_{\Omega}(x^{*})\\
&L_{\Omega}(x^{*})=\{d|\nabla h_{i}(x^*)^{T}d=0,\forall i\in I,\nabla g_j(x^*)^{T}d\leq  0,\forall j\in J\}\\
&设H为J中所有在x^{*}处取等的不等式约束的下标构成的集合\\
&不妨设H=\{1,\cdots ,q\}\\
&设A=\begin{bmatrix}
\nabla h_{1}(x)^{T}\\
\nabla h_2(x)^{T}\\
\vdots \\
\nabla h_{n}(x)^{T}\\
\nabla g_{1}(x)^{T}\\
\vdots \\
\nabla g_{q}(x)^{T}\\
\end{bmatrix}\\
&考虑Ker A\\
&设d\in Ker A\\
&则d\in L_{\Omega }(x^{*})\\
&\Rightarrow -d \in Ker A\\
&\Rightarrow -d \in L_{\Omega}(x^{*})\\
&\Rightarrow \\
&\begin{cases}
\nabla f(x^{*})^{T}d\geq 0\\
\nabla f(x^{*})^{T}d\leq 0\\
\end{cases}\\
&\Rightarrow \nabla f(x^{*})^{T}d=0\\
&\Rightarrow \nabla f(x^{*})\perp Ker A\\
&由(Ker A)^{\perp}=Im A^{T}\\
&可知\\
&\exists \begin{bmatrix}
\lambda \\
\mu\\
\end{bmatrix}\\
&s.t. \nabla f(x^{*})=A^{T}(\lambda ~~~u)\\
&\Rightarrow \\
&\nabla f(x^{*})-\sum_{i=1}^{n}h_{i}(x^{*})\lambda _{i}-\sum_{j=1}^{q}g_{j}(x^{*})\mu _{j}=0\\
&也即\exists \lambda _{i},\mu _{j}\\
&s.t. \nabla f(x^{*})+\sum_{i=1}^{n}h_{i}(x^{*})\lambda _{i}+\sum_{j=1}^{q}g_{j}(x^{*})\mu _{j}=0\\
&下面我们证明\mu _{j}\geq 0\\
&由线性无关规范条件可知\\
&A行满秩\\
&故知\\
&\exists d_{j},s.t. \\
&Ad_{j}=-e_{n+j}\\
&i.e. \\
&\begin{cases}
\nabla h_{i}(x^{*})^{T}d_{j}=0\\
\nabla g_{k}(x^{*})^{T}(d_{j})=0,\forall k\ne j\\
\nabla g_{j}(x^{*})^{T}d_{j}=-1\\
\end{cases}\\
&则显然有d_{j}\in L_{\Omega }(x^{*})\\
&故\nabla f(x^{*})^{T}d_{j}\geq 0\\
&\Rightarrow \mu_{j}=\nabla f(x^{*})^{T}d_{j}\geq 0\\
&故知\forall j \mu _{j}\geq 0\\
&\forall j \geq q\\
&我们直接取\mu _{j}=0\\
&则\nabla f(x^{*})+\sum_{i=1}^{n}h_{i}(x^{*})\lambda_{i}+\sum_{j=1}^{m}\nabla \nabla g_{j}(x^*)\mu_{j}=0\\
&且恰好满足互补松弛条件\\
\end{aligned}
$