# 共鸣定理应用——弱收敛必有界


## th

$
\begin{aligned}
&设X是赋范线性空间\\
&若x_{n}\overset{w}{\to }x\\
&则\|x_{n}\|有界\\
&\\
&
\end{aligned}
$

## proof

$
\begin{aligned}
&证明:\\
&由x_{n}\overset{w}{\to }x\\
&可知\\
&\forall f\in X',f(x_{n})\to f(x)\\
&故知f(x_{n})有界\\
&考虑典型映射\\
&\tau :X\to X''\\
&~~~~~~x\mapsto \tau(x)\\
&其中\tau(x)是典型映射定义如下\\
&\tau(x) :X' \to C\\
&~~~~~~f\mapsto f(x)\\
&则\forall n\in N_{+}\\
&\tau(x_{n})(f)=f(x_{n})\\
&故知\tau(x_{n})(f)关于n有界,\forall f\in X'\\
&故由共鸣定理可知\\
&\tau(x_{n})有界\\
&又由\tau 是典型映射可知\|\tau(x_{n})\|=\|x_{n}\|\\
&故知\|x_{n}\|有界\\
\end{aligned}
$




