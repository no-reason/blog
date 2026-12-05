#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1.2e7+10;
int p[2*N];
char s1[2*N];
int main(){
    string s;
    cin>>s;
    for (int i=0;i<s.length();i++){
        s1[2*i+1]=s[i];
        s1[2*i]='#';
    }
    s1[2*s.length()]='#';
    s=s1;
    int c=0;
    int r=0;
    int maxlen=1;
    for (int i=0;i<s.length();i++){
        p[i]=i<r?min(p[2*c-i],r-i):1;
        while (i-p[i]>=0&&s[i-p[i]]==s[i+p[i]])
            ++p[i];
        if (i+p[i]>r){
            c=i;
            r=i+p[i];
        }
        maxlen=max(maxlen,2*p[i]-1);
    }  
    cout<<maxlen/2<<endl;
    return 0;
}