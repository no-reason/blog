# 利用树状数组求第k小的数

## 前言
在算法竞赛中，一个常见的问题是给定n个数，如何求出这n个数中第k小的数。
如果该问题是离线的，我们可以直接使用堆,
我们考虑维护一个大小是k的大根堆,
对于每个新输入的数,如果该数push进入大根堆之后,大根堆的元素个数仍<=k,
那么我们直接将该数加入大根堆;如果该数push进入大根堆之后,大根堆的元素个数>k了.
那么我们就将当前堆顶的元素(也就是当前的最大元素)pop掉.
那么我们最后得到的k元堆,实际上就是最小的k个元素组成的大根堆.
因此也就有此时大根堆的堆顶就是第k小的元素.

然而,这种做法在处理在线问题时，却因为我们无法提前得知需要查询时的堆中元素数量,
直接使用上面的方法进行解题，时间复杂度就会显著提高。

例如:天梯赛练习题的第170题
[特殊堆栈](https://pintia.cn/problem-sets/994805046380707840/exam/problems/type/7?problemSetProblemId=994805053695574016&page=1)

面对这种问题,我们可以转化思考运行树状数组进行求解:

## 树状数组求第k小的数

我们考虑cnt[i]表示的是i这个值一共出现了多少次
tr[i]表示存储cnt[i]前缀和的树状数组

那么如果我们想要某个元素出栈就等价于add(x,-1)
想要某个元素入栈就等价于add(x,1)
想要查询某个状态下，栈中第k小的元素

我们只需要找到一个值x
s.t. sum(x)>=k 且sum(x-1)< k
(这里的sum是对cnt而言的前缀和)

此时直接进行枚举查找就要承担nlogn 的复杂度(因为树状数组求前缀和的复杂度是O(logn))

但是注意到sum是一个满足单调性的数组

因此我们可以直接考虑二分:
也即我们的核心过程变为:

```cpp
bool check(int x){
    if (sum(x)>=k){
        return true;
    }
    return false;
}
int l=1; 
int r=N;
while (l<r){
    int mid=(l+r)>>1;
    if (check(mid)){
        r=mid;
    }
    else {
        l=mid+1;
    }
}
```

这样我们就借助树状数组完成了对第k小的数的求解

## 特殊堆栈树状数组AC代码
```cpp
#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<stack>
using namespace std;
const int N=1e5+7;
int tr[N];

stack<int > s;

int lowbit(int x){
	return x & -x;
}


void add(int x,int value){
	for (int i=x;i<=N;i+=lowbit(i)){
		tr[i]+=value;
	}
}

int sum(int x){
	int res=0;
	for (int i=x;i>0;i-=lowbit(i)){
		res+=tr[i];
	}
	return res;
}

bool check(int x){
	//若sum(x)\geq \frac{size()+1}{2} return true
	//else return false
	if  (sum(x)>=(s.size()+1)/2){
		return true;
	}
	return false;
	
}


int n;
int main(){
	cin>>n;
	while (n--){
		string input;
		cin>>input;
		if (input[1]=='u'){
			int key;
			cin>>key;
			s.push(key);
			add(key,1);
		}
		else if (input[1]=='o'){
			if (s.empty()){
				cout<<"Invalid"<<endl;
				continue;
			}
			int t=s.top();
			s.pop();
			cout<<t<<endl; 
			add(t,-1);
		}
		else {
			if (s.empty ()){
				cout<<"Invalid"<<endl;
				continue;				
			}
			int l=1;
			int r=N;
			while (l<r){
				int mid=(l+r)>>1;
				if (check(mid)){
					r=mid;
				}
				else {
					l=mid+1;
				}
			}
			cout<<l<<endl;
		}

	}
	return 0;
}
```

## 拓展:离散化

在上面的求解过程中,我们不难发现一个问题:

我们上面的算法的时间复杂度依赖于key的范围,如果key的范围过大，仍会导致程序运行用时过长.

这时就需要使用利用树状数组处理问题时的一个常见套路:  离散化
(类似的思想在利用树状数组优化LIS问题中也有出现)

只不过这里如果想用离散化操作,我们就需要将问题强制离线
i.e. 先将所有的请求存储下来，然后再对于所有可能出现的数做离散化操作.

即使用离散化的模板:
```cpp
vector<int > a;// 存储所有出现过的数
vector<int > b=a;
sort(b.begin(),b.end());∂
b.erase(unique(b.begin(),b.end()),b.end());
//至此已经成功得到了离散化后的数组b
int get_pos(int x){
    return lower_bound(b.begin(),b.end(),x)-b.begin()+1;
}
```

套用之后即可完成求解