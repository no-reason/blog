# Problem J. 找最小

## 题目描述

Mandy 发现了两个很好玩的长度为 \(n\) 的序列，记为 \(a,b\)。

她定义一个序列的**无趣度**为序列中所有元素的异或和。

对于一个序列 \(A\)，定义

\[
f(A)=\bigoplus_{i=1}^{n} A_i,
\]

其中 \(\oplus\) 表示按位异或。

现在 Mandy 希望这两个序列尽可能有趣。具体来说，她希望两个序列中**无趣度较大的那个尽可能小**。

她认为交换两个序列中对应位置的元素是无伤大雅的，因此你可以进行任意次如下操作：

- 选择一个位置 \(i\)（\(1\le i\le n\)）；
- 交换 \(a_i\) 和 \(b_i\)。

你需要求出经过若干次交换后

\[
\max\{f(a),f(b)\}
\]

的最小可能值。

---

## 输入格式

第一行包含一个整数 \(T\)：

\[
1\le T\le 10^5,
\]

表示测试数据组数。

对于每组测试数据：

- 第一行包含一个整数 \(n\)：

\[
1\le n\le 10^6;
\]

- 第二行包含 \(n\) 个整数

\[
a_1,a_2,\dots,a_n,
\]

满足

\[
0\le a_i<2^{31};
\]

- 第三行包含 \(n\) 个整数

\[
b_1,b_2,\dots,b_n,
\]

满足

\[
0\le b_i<2^{31}.
\]

保证所有测试数据的 \(n\) 之和满足

\[
\sum n\le 10^6.
\]

---

## 输出格式

对于每组测试数据，输出一行一个整数，表示经过任意次交换操作后

\[
\max\{f(a),f(b)\}
\]

的最小值。

---

## 样例

### 输入

```text
2
1
1
2
2
1 2
2 1
```

### 输出

```text
2
0
```



## 分析

$
\begin{aligned}
&对于序列a,b,\\
&记其为a=\{a_{i}\}_{i=1}^{n},b=\{b_{i}\}_{i=1}^{n}\\
&则f(a)=\oplus _{i=1}^{n}a_{i},f(b)=\oplus _{i=1}^{n}b_{i}\\
&记c_{i}=a_{i}\oplus b_{i}\\
&则若我们交换a_{i},b_{i}的位置\\
&则f(a)\Rightarrow f(a)\oplus c_{i},f(b)\Rightarrow f(b)\oplus c_{i}\\
&\\
&因此我们可以将问题转化为\\
&求\min \max \{f(a)\oplus w,f(b)\oplus w\}\\
&其中w为若干c_{i}的异或和\\
&设W=span\{c_1,c_{2},\cdots,c_{n}\}\subseteq F_{2}^{31}\\
&我们可以用线性基算法求出W的一组基\\
&记W=span\{w_{1},w_{2},\cdots,w_{r}\},其中r\leq 31\\
&\\\\
&下面考虑如何求解\min \max \{f(a)\oplus w,f(b)\oplus w\}\\
&考虑到f(a)\oplus f(b)=\oplus _{i=1}^{n}c_{i}\in W\\
&记\oplus _{i=1}^{n}c_{i}=w_{0}\in W\\
&\\
&\forall x \in F_{2}^{31},记x^{k}表示x的第k位对应元素\\
&\\
&若w_{0}=0\\
&则f(a)=f(b),\max \{f(a)\oplus w,f(b)\oplus w\}=\max f(a)\oplus w\\
&对于某个固定向量与线性基中元素\oplus 的最小值,我们可以直接O(31)求出\\
&因此该情况下原命题已经解决\\
&\\
&下面只需考虑w_{0}>0的情况\\
&设k=\max_{k}\{w_{0}^{k}\ne 0\}\\
&则知f(a)^{k},f(b)^{k}必然有一个为1,一个为0\\
&且\forall t\in N_{+},t>k,有f(a)^{t}=f(b)^{t}\\
&(不妨设f(a)^{k}=1,f(b)^{k}=0)\\
&(否则交换a,b即可)\\
&\\
&下面考虑\forall w\in W,\max \{f(a)\oplus w,f(b)\oplus w\}\\
&若w^{k}=0\\
&则\max \{f(a)\oplus w,f(b)\oplus w\}=f(a)\oplus w\\
&故知只需求\min \{f(a)\oplus w,w\in W,w^{k}=0\}即可\\
&若w^{k}=1\\
&则\max \{f(a)\oplus w,f(b)\oplus w\}=f(b)\oplus w\\
&故知只需求\min \{f(b)\oplus w,w\in W,w^{k}=1\}即可\\
&故知答案为\min \{\min \{f(a)\oplus w,w\in W,w^{k}=0\},\min \{f(b)\oplus w,w\in W,w^{k}=1\}\}\\
&\\
&但这时我们发现对于\min \{f(a)\oplus w,w\in W,w^{k}=0\}\\
&\{w\in W,w^{k}=0\}是W的一个线性子空间,我们可以直接利用线性基求min值的方法来求解\\
&\\
&但对于\min \{f(b)\oplus w,w\in W,w^{k}=1\}而言\\
&\{w\in W,w^{k}=1\}并不是一个线性空间\\
&\\
&因此我们还需要继续对其进行分析:\\
&注意到:\\
&f(b)=f(a)\oplus w_{0}\\
&\Rightarrow f(b)\oplus w=f(a)\oplus w_{0}\oplus w\\
&而w_{0}\oplus w\in W\\
&且(w_{0}\oplus w)^{k}=0\\
&故知w_{0}\oplus w=\{w\in W,w^{k}=0\}\\
&故知我们只需计算\\
&min\{f(a)\oplus w|w\in W,w^{k}=0\}\\
&\\
&下面我们考虑如何计算W_{1}=\{w|w\in W,w^{k}=0\}的基\\
&W_{1}\subseteq L(c_1,\cdots ,c_{n})\\
&W_{1}\subseteq L(c_1,\cdots ,c_{n},w_{0})\\
&\\
&而L(c_1,\cdots ,c_{n})=span\{w_{1},\cdots ,w_{r}\}\\
&若\forall i\in [1,r],w_{i}^{k}=0\\
&则W_{1}=W\\
&若\exists i\in [1,r],w_{i}^{k}=1\\
&则\\
&考虑映射:\\
&\phi : W\to F_2\\
&\phi(w)=w^{k}\\
&显然上述映射是满射\\
&且dim Im \phi =1\\
&故知dim ker \phi =dim W_1\\
&故知dim W_1=dim W-1\\
&设w_{j}^{k}= 1\\
&下面证明\{t_1,t_2,\cdots,t_{j-1},t_{j+1},\cdots ,t_{r}\}是W_{1}的一组基\\
&其中t_{i}=\begin{cases}
w_{i},w_{i}^{k}=0\\
w_{i}\oplus w_{j},w_{i}^{k}=1
\end{cases}\\
&由于我们已经证明dim W_{1}=dim W-1\\
&故知我们只需证明(\{t_1,t_2,\cdots,t_{j-1},t_{j+1},\cdots ,t_{r}\})线性无关\\
&反证:\\
&若\exists x_1,x_2,\cdots ,x_{j-1},x_{j+1},\cdots ,x_{r}\in F_{2}\\
&s.t. \\
&x_1t_1+x_2t_2+\cdots +x_{j-1}t_{j-1}+x_{j+1}t_{j+1}+\cdots +x_{r}t_{r}=0\\
&不妨设w_1,w_2,\cdots ,w_{j-1}的第k位为0,w_{j+1},\cdots ,w_{r}的第k位为1\\
&则x_1t_1+x_2t_2+\cdots +x_{j-1}t_{j-1}+x_{j+1}t_{j+1}+\cdots +x_{r}t_{r}=0\\
&\iff x_1w_1+x_2w_2+\cdots +x_{j-1}w_{j-1}+(x_{j+1}+\cdots +x_{r})w_{j}+x_{j+1}w_{j+1}+\cdots +x_{r}w_{r}=0\\
&\Rightarrow \\
&x_1=x_2=\cdots =x_{j-1}=x_{j+1}=\cdots =x_{r}=0\\
&故知t_1,t_2,\cdots ,t_{j-1},t_{j+1},\cdots ,t_{r}线性无关\\
&\\\\
&故知我们按照上述方法进行W_1线性基的求解即可
\end{aligned}
$

## 代码实现

```cpp
#include<bits/stdc++.h>

using namespace std;

int T;
typedef long long ll;

ll w[35];
ll w1[35];

void insert(ll c){
    for (int i=30;i>=0;i--){
        if (!(c>>i&1)) continue;
        if (!w[i]){
            w[i]=c;
            return ;
        }
        c^=w[i];
    }
}

ll get_min(ll x){
    for (int i=31;i>=0;i--){
        if ((x>>i&1)&&w[i]){
            x^=w[i];
        }
    }
    return x;
}

ll high_bit(ll x){
    ll now=1;
    for (int i=-1;;i++){
        if (now>x){
            return i;
        }
        now=now*2;
    }
}

int main(){
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        vector<ll > a(n+10);
        ll fa=0;
        ll fb=0;
        vector<ll > b(n+10);
        vector<ll > c(n+10);
        memset(w,0,sizeof w);
        for (int i=1;i<=n;i++){
            cin>>a[i];
            fa=fa^a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>b[i];
            fb=fb^b[i];
            c[i]=a[i]^b[i];
            insert(c[i]);
        }
        ll w0=fa^fb;
        if (w0==0){
            cout<<get_min(fa)<<endl;
            continue;
        }
        ll k=high_bit(w0);
        ll ans=0;
        for (int i=0;i<=32;i++){
            w1[i]=w[i];
        }
        memset(w,0,sizeof w);
        bool flag=false;
        ll base=0;
        for (int i=0;i<=31;i++){
            if ((!((w1[i]>>k)&1))){
                insert(w1[i]);
            }
            else {
                if (flag==false){
                    base=w1[i];
                    flag=true;
                    continue;
                }
                else {
                    insert(w1[i]^base);
                }
            }
        }
        if (!((fa>>k)&1)){
            fa=fb;
        }
        ans=get_min(fa);

        cout<<ans<<endl;
    }
    return 0;
}
```