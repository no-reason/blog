# 牛客多校6I-Integer Function—贡献法、数位dp

## 题目描述

对于一个非负整数 \(x\)，定义 \(f(x)\) 为 \(x\) 的二进制表示中 \(1\) 的个数。

给定两个整数 \(n\) 和 \(d\)，计算

\[
\left(
\sum_{i=0}^{n} f(i)\cdot f(i+d)
\right)
\bmod 998244353.
\]

---

## 输入描述

每个测试点包含多组测试数据。

第一行包含一个整数 \(t\)：

\[
1\le t\le 10^4,
\]

表示测试数据的组数。

接下来每组测试数据包含一行，其中包含两个整数 \(n,d\)，满足

\[
0\le n,d<2^{60}.
\]

---

## 输出描述

对于每组测试数据，输出一个整数，表示

\[
\sum_{i=0}^{n} f(i)\cdot f(i+d)
\]

对 \(998244353\) 取模后的结果。

---

## 样例

### 输入

```text
5

0 0

1 1

5 7

314 159

114514 1919810
```

## 思路分析

### 五维dp

$
\begin{aligned}
&从数据范围来看\\
&容易想到本题应该考虑数位dp\\
&\\\\
&我们首先用贡献法对求和式进行改写\\
&\\
&\sum_{i=0}^{n} f(i)\cdot f(i+d)=\sum _{a=0}^{61}\sum _{b=0}^{61} a\cdot b \cdot \left|\{i\mid f(i)=a,f(i+d)=b\}\right|\\
&\\
&记dp[a][b]=|\{i\leq n\mid f(i)=a,f(i+d)=b\}|\\
&\\
&下面我们考虑如何计算dp[a][b]\\
&\\
&若我们直接对i进行枚举计算dp[a][b]\\
&那么由于i的范围是2^{60},显然会超时\\
&\\
&进而我们考虑能否对数位进行枚举来计算\\
&记f_{k}(i)=f((i\mod 2^{k}))\\\\
&考虑dp[k][a][b]=|\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b\}|\\
&此时由于n,k<2^{60}\\
&故i<i+d<2^{61}\\
&故知dp[61][a][b]=dp[a][b]\\
&\\\\
&下面我们考虑能否通过递推手段计算dp[k][a][b]\\
&\\
&显然\\
&当k=0时\\
&dp[k][a][b]=|\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b\}|\\
&f_{k}(i)=f((i\mod 2^{k}))=f(i\mod 1)=0\\
&\Rightarrow \\
&dp[k][a][b]=\begin{cases}1,&a=0,b=0\\0,&\text{otherwise}\end{cases}\\
&\\
&设当前已知\forall i\leq k,dp[i][a][b]的值\\
&考虑计算dp[k+1][a][b]的值\\
&\\
&\forall i\leq min(n,2^{k+1}-1)\\
&设i=\sum _{j=0}^{61}x_{j}2^{j}\\
&设d=\sum _{j=0}^{61}y_{j}2^{j}\\
&则f_{k+1}(i)=f_{k}(i)+x_{k}\\
&f_{k+1}(i+d)=f_{k}(i+d)+z_{k}\\
&其中z_{k}=(x_{k}+y_{k}+\gamma _{k})\mod 2\\
&其中\gamma _{k}=[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2\\
&\\
&\\
&这时我们发现在运算中我们引入了一个新的数列:\gamma _{k}\\
&对于不同的i,如果我们枚举来考虑\gamma _{k}的值显然是会超时的\\
&\\
&自然的想法是我们能否改进状态表示,将\gamma _{k}也视为状态的一维\\
&\\\\
&于是我们考虑dp[k][a][b][c]=|\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c\}|\\
&(其中c\in \{0,1\}),i=\sum _{j=0}^{61}x_{j}2^{j},d=\sum _{j=0}^{61}y_{j}2^{j}\\
&\\
&下面我们考虑能否对d[k][a][b][c]进行递推\\
&当k=0时\\
&显然有dp[0][a][b][c]=\begin{cases}1,&a=0,b=0,c=0\\0,&\text{otherwise}\end{cases}\\
&\\
&设当前已知\forall i\leq k,dp[i][a][b][c]的值\\
&考虑计算dp[k+1][a][b][c]的值\\
&\\
&dp[k][a][b][c]=|\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c\}|\\
&\forall i\in \{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c\}\\
&f_{k+1}(i)=f_{k}(i)=a\\
&f_{k+1}(i+d)=f_{k}(i+d)+z_{k}=f_{k}(i+d)+((x_{k}+y_{k}+c)\mod 2)=b+(y_{k}+c)\mod 2\\
&\forall min(n+1,2^{k})\leq i\leq min(n,2^{k+1}-1)\\
&i=j+2^{k}\\
&其中j\leq min(n,2^{k}-1)\\
&\\
&我们试图将下述两个集合建立组合双射:\\
&\begin{cases}
\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c\}\\
\{min(n+1,2^{k})\leq i\leq min(n,2^{k+1}-1)\mid f_{k}(j)=a,f_{k}(j+d)=b,[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c\}\\
其中j=i-2^{k}
\end{cases}\\
&若2^{k}<2^{k+1}-1<n\\
&则上述组合双射显然成立\\
&\\
&当2^{k}\leq n\leq 2^{k+1}-1时问题会变得难以处理\\
&\\
&这其实是数位dp中会遇到的一个经典问题\\
&即如何考虑n的范围对数位dp过程的影响\\
&\\
&一种经典的处理方法是我们继续对状态表达进行改造\\
&考虑dp[k][a][b][c][r]=|\{i\leq min(n,2^{k}-1)\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c,r=\begin{cases}\\
0,(i\mod 2^{k})<(n\mod 2^{k})\\
1,(i\mod 2^{k})=(n\mod 2^{k})\\
2,(i\mod 2^{k})>(n\mod 2^{k})\\
\end{cases}\}|\\
&\\
&\\
&考虑到我们用r对i关于n的大小做了分类\\
&因此我们可以将dp[k][a][b][c][r]的状态改写为:\\
&dp[k][a][b][c][r]=|\{i\leq 2^{k}-1\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c,r=\begin{cases}
0,(i\mod 2^{k})<(n\mod 2^{k})\\
1,(i\mod 2^{k})=(n\mod 2^{k})\\
2,(i\mod 2^{k})>(n\mod 2^{k})\\
\end{cases}\}|\\
&下面考虑用递推的方式计算dp[k][a][b][c][r]\\
&当k=0时\\
&dp[0][a][b][c][r]=\begin{cases}1,&a=0,b=0,c=0,r=1\\0,&\text{otherwise}\end{cases}\\
&\\
&设当前已知\forall i\leq k,dp[i][a][b][c][r]的值\\
&考虑计算dp[k+1][a][b][c][r]的值\\
&\\
&\forall j \in\{i\leq 2^{k}-1\mid f_{k}(i)=a,f_{k}(i+d)=b,[\frac{(\sum_{j=0}^{k-1} (x_{j}+y_{j})2^{j})}{2^{k}}] \mod 2=c,r=\begin{cases}
0,(i\mod 2^{k})<(n\mod 2^{k})\\
1,(i\mod 2^{k})=(n\mod 2^{k})\\
2,(i\mod 2^{k})>(n\mod 2^{k})\\
\end{cases}\}\\
&\\
&下面直接考虑\\
&i=j+x_{k}2^{k}\\
&f_{k+1}(i)=f_{k}(j)+x_{k}=a+x_{k}\\
&f_{k+1}(i+d)=f_{k}(j+d)+z_{k}=b+((x_{k}+y_{k}+c)\mod 2)\\
&[\frac{(\sum_{j=0}^{k} (x_{j}+y_{j})2^{j})}{2^{k+1}}] =[\frac{c+x_{k}+y_{k}}{2}] \\
&r'=\begin{cases}
0,x_{k}<n_{k}\\
r,x_{k}=n_{k}\\
2,x_{k}>n_{k}\\
\end{cases}\\
&故知,我们有下述递推关系\\
&dp[k+1][a+x_{k}][b+((x_{k}+y_{k}+c)\mod 2)][[\frac{c+x_{k}+y_{k}}{2}]][r']+=dp[k][a][b][c][r]\\
&\\\\
&因此我们有所求\\
&\sum_{i=0}^{n}f(i)\cdot f(i+d)=\sum _{a=0}^{61}\sum _{b=0}^{61} a\cdot b \cdot dp[a][b]\\
&=\sum_{a=0}^{61}\sum _{b=0}^{61} a\cdot b \cdot dp[61][a][b]\\
&=\sum_{a=0}^{61}\sum _{b=0}^{61}\sum _{c=0}^{1}\sum _{r=0}^{1} a\cdot b \cdot dp[61][a][b][c][r]\\
\end{aligned}
$

### 压维优化

$
\begin{aligned}
&然而,仅仅使用上述数位dp并不足以解决该问题\\
&计算出所有的dp[k][a][b][c][r]需要O(61\times 61\times 61\times 2\times 3)的时间复杂度\\
&而由于上述状态dp[k][a][b][c][r]的计算依赖于n,d的值\\
&因此我们需要对每组测试数据都进行一次dp计算\\
&因此大概需要O( 61\times 61\times 61\times 2\times 3)\times 1e4次计算\\
&这显然会超时\\
&\\
&这里的优化我们需要采用一种压维的方法\\
&\\
&考虑\sum_{a=0}^{61}\sum _{b=0}^{61}\sum _{c=0}^{1}\sum _{r=0}^{1} a\cdot b \cdot dp[61][a][b][c][r]=\sum _{c=0}^{1}\sum _{r=0}^{1} \sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b \cdot dp[61][a][b][c][r]\\
&\\
&因此我们考虑将\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b \cdot dp[k][a][b][c][r]视为一个新的数列\\
&\\
&令A[k][c][r]=\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b \cdot dp[k][a][b][c][r]\\
&\\\\
&下面我们考虑对于A[k][c][r]能否通过递推来进行计算\\
&由于dp[k+1][a+x_{k}][b+((x_{k}+y_{k}+c)\mod 2)][[\frac{c+x_{k}+y_{k}}{2}]][r']+=dp[k][a][b][c][r]\\
&\Rightarrow \\
&dp[k+1][a][b][c][r]=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}dp[k][a-x_{k}][b-((x_{k}+y_{k}+c')\mod 2)][c'][r']\cdot 1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r)\\
&其中\operatorname{rel}(r',x_k,n_k)=\begin{cases}
0,x_{k}<n_{k}\\
r',x_{k}=n_{k}\\
2,x_{k}>n_{k}\\
\end{cases}\\
&\\\\
&因此A[k+1][c][r]=\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b \cdot dp[k+1][a][b][c][r]\\
&=\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b\cdot \sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}dp[k][a-x_{k}][b-((x_{k}+y_{k}+c')\mod 2)][c'][r']\cdot 1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r)\\
&=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2} \sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b\cdot dp[k][a-x_{k}][b-((x_{k}+y_{k}+c')\mod 2)][c'][r']\cdot 1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r)\\
&=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r) \sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b\cdot dp[k][a-x_{k}][b-((x_{k}+y_{k}+c')\mod 2)][c'][r']\\
&\\
&下面我们考虑整理\\
&\sum _{a=0}^{61}\sum _{b=0}^{61}a\cdot b\cdot dp[k][a-x_{k}][b-((x_{k}+y_{k}+c')\mod 2)][c'][r']\\
&\\
&=\sum_{a=x_{k}}^{k+x_{k}}\sum_{b=z_{k}}^{k+z_{k}}a\cdot b\cdot dp[k][a-x_{k}][b-z_{k}][c'][r']\\
&(其中z_{k}=(x_{k}+y_{k}+c')\mod 2)\\
&=\sum_{a=0}^{k}\sum_{b=0}^{k}(a+x_{k})\cdot (b+z_{k})\cdot dp[k][a][b][c'][r']\\
&=\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot b\cdot dp[k][a][b][c'][r']+x_{k}\sum_{a=0}^{61}\sum _{b=0}^{61}b\cdot dp[k][a][b][c'][r']+z_{k}\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot dp[k][a][b][c'][r']+x_{k}\cdot z_{k}\sum_{a=0}^{61}\sum _{b=0}^{61}dp[k][a][b][c'][r']\\
&\\\\
&B[k][c][r]=\sum_{a=0}^{61}\sum _{b=0}^{61}b\cdot dp[k][a][b][c][r]\\
&C[k][c][r]=\sum_{a=0}^{61}\sum _{b=0}^{61}a\cdot dp[k][a][b][c][r]\\
&D[k][c][r]=\sum_{a=0}^{61}\sum _{b=0}^{61}dp[k][a][b][c][r]\\
&则有A[k+1][c][r]=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r) \left(A[k][c'][r']+x_{k}\cdot B[k][c'][r']+z_{k}\cdot C[k][c'][r']+x_{k}\cdot z_{k}\cdot D[k][c'][r']\right)\\
&\\\\
&同样的我们考虑对B[k][c][r],C[k][c][r],D[k][c][r]进行递推\\
&\\
&B[k+1][c][r]=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r) \left(B[k][c'][r']+z_{k}\cdot D[k][c'][r']\right)\\
&C[k+1][c][r]=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r) \left(C[k][c'][r']+x_{k}\cdot D[k][c'][r']\right)\\
&D[k+1][c][r]=\sum _{x_{k}=0}^{1}\sum _{c'=0}^{1}\sum_{r'=0}^{2}1([\frac{c'+x_{k}+y_{k}}{2}]==c)\cdot 1(\operatorname{rel}(r',x_k,n_k)==r) \left(D[k][c'][r']\right)\\
&\\\\
&因此我们可以将原本的五维dp压缩为三维dp\\
&\\\\
&下面我们来考虑压缩成三维dp后的初值问题\\
&\\
&当k=0时\\
&dp[0][a][b][c][r]=\begin{cases}1,&a=0,b=0,c=0,r=1\\0,&\text{otherwise}\end{cases}\\
&\Rightarrow \\
&A[0][c][r]=B[0][c][r]=C[0][c][r]=0\\
&D[0][0][1]=1,D[0][0][0]=D[0][1][0]=D[0][1][1]=D[0][0][2]=D[0][1][2]=0\\
\end{aligned}
$

## 代码

```cpp
#include<bits/stdc++.h>

using namespace std;

int T;
typedef long long ll;
const ll M=998244353;
ll f(ll c,ll xk,ll yk){
    return (c+xk+yk)/2;
}
ll g(ll d,ll xk,ll nk){
    if (xk<nk){
        return 0;
    }
    else if (xk==nk){
        return d;
    }
    else {
        return 2;
    }
}

ll A[101][5][5];
ll B[101][5][5];
ll C[101][5][5];
ll D[101][5][5];
int main(){
    cin>>T;
    while (T--){
        ll n,t;
        cin>>n>>t;
        memset(A,0,sizeof A);
        memset(B,0,sizeof B);
        memset(C,0,sizeof C);
        memset(D,0,sizeof D);
        D[0][0][1]=1;
        for (int k=0;k<=60;k++){
            for (int c=0;c<=1;c++){
                for (int d=0;d<=2;d++){
                    for (int xk=0;xk<=1;xk++){
                        for (int c1=0;c1<=1;c1++){
                            for (int d1=0;d1<=2;d1++){
                                ll nk=(n>>k)%2;
                                ll yk=(t>>k)%2;
                                ll zk=(xk+yk+c1)%2;
                                A[k+1][c][d]=(A[k+1][c][d]+(f(c1,xk,yk)==c)*(g(d1,xk,nk)==d)*(A[k][c1][d1]+xk*B[k][c1][d1]+zk*C[k][c1][d1]+xk*zk*D[k][c1][d1])%M)%M;
                                B[k+1][c][d]=(B[k+1][c][d]+(f(c1,xk,yk)==c)*(g(d1,xk,nk)==d)*(B[k][c1][d1]+zk*D[k][c1][d1])%M)%M;
                                C[k+1][c][d]=(C[k+1][c][d]+(f(c1,xk,yk)==c)*(g(d1,xk,nk)==d)*(C[k][c1][d1]+xk*D[k][c1][d1])%M)%M;
                                D[k+1][c][d]=(D[k+1][c][d]+(f(c1,xk,yk)==c)*(g(d1,xk,nk)==d)*(D[k][c1][d1])%M)%M;
                            }
                        }
                    }
                }
            }
        }
        ll ans=0;
        for (int c1=0;c1<=1;c1++){
            for (int d1=0;d1<=1;d1++){
                ans=(ans+A[61][c1][d1])%M;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
```