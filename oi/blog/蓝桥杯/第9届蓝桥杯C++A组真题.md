# 第9届蓝桥杯C++A组真题
## 1.分数
[1.分数](https://www.lanqiao.cn/problems/610/learning/)
本题直接使用等比数列求和公式计算即可
分子为2^{20} -1分母为2^{19}
直接计算得出答案即可
```cpp
#include <iostream>
using namespace std;
int main()
{
  // 请在此输入您的代码
  cout<<1048575<<'/'<<524288;
  return 0;
}
```

## 2.星期一
[2.星期一](https://www.lanqiao.cn/problems/611/learning/)
本题是经典的日期问题
我们可以首先判断20世纪一共有多少个闰年，从而得到20世纪一共有多少天。然后再计算2000年12月31日到今天总共有多少天，求出2000年12月31日的星期之后，将20世纪总共的天数除以7再判断边界是否是星期一即可。

## 3.乘积尾零
[3.乘积尾零](https://www.lanqiao.cn/problems/612/learning/)

本题只需要判断所给出的所有数中素因子2的幂次的和与5的幂次的和的最小值

```cpp
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
using namespace std;

int ans1=0;
int ans2=0;

void get(int x){
    int res1=0;
    int res2=0;
    while (x%2==0){
        res1++;
        x>>=1;
    }
    while (x%5==0){
        res2++;
        x/=5;
    }
    ans1+=res1;
    ans2+=res2;
}
int main(){
    for (int i=1;i<=100;i++){
        int x;
        cin>>x;
        get(x);
    }
    cout<<min(ans1,ans2)<<endl;
    return 0;

}
```

## 4.航班时间

[4.航班时间](https://www.lanqiao.cn/problems/175/learning/)

本题是蓝桥杯经典的格式化输入输出的问题

解决本题的重要技巧是使用

snprintf(char *str, size_t size, const char *format, ...)函数

详细的介绍可以见之前的blog
[蓝桥杯中的日期问题](https://blog.csdn.net/qq_47188574/article/details/157365374?spm=1001.2014.3001.5501)

## 5.三体攻击
[5.三体攻击](https://www.lanqiao.cn/problems/180/learning/)

## 6.