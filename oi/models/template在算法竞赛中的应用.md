# template 在算法竞赛中的一些应用

template是C++中的模板关键字，用于定义通用的函数，而不需要指定具体的数据类型。

在算法竞赛中,我们在定义gcd,qpow等函数时，如果传入的参数是long long ,int,__int128等不同类型的整数变量，就可能因为和函数定义时的参数类型不同而导致报错。

对于快读快写也是同样，对于int,long long ,__int128,等不同的类型，我们可能需要写多个类型的快读快写函数，这样毫无疑问是对效率的损失。

template就可以解决上述问题，我们可以直接利用template定义一个模板函数，这样在传入参数的时候，编译器就会根据参数的类型自动生成对应的函数。而且由于template的本质是编译器的自动编译。所以在时间成本上面，我们并没有损失。


## template实现gcd,qpow


```cpp
template <typename T1,typename T2>

auto gcd(T1 a,T2 b){
    if (b==0){
        return a;
    }
    else {
        return gcd(b,a%b);
    }
}
template <typename T1,typename T2>
auto qpow(T1 a,T2 b){
    T1 res=1; 
    while (b){
        if (b&1){
            res=res*a%M;
        }
        a=a*a%M;
        b>>=1;
    }
    return res;
}
```


## template实现快读快写

```cpp

template <typename T>
void read(T &x){
    x=0;
    int f=1;
    char c=getchar ();
    while(c<'0'||c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar ();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar ();
    }
    x=x*f;
}

template <typename T>
void write(T x){
    if(x<0){
        putchar ('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar (x%10+'0');
}
```