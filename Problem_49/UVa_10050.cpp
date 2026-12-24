#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int c;
    cin>>c;
    while(c--){
        int n;
        cin>>n;
        int a[n+2]={};
        int x,d;
        cin>>x;
        for(int i=0;i<x;i++){
            cin>>d;
            int k=d;
            while(d<=n){
                a[d]=1;
                d+=k;
            }
        }
        d=6;
        while(d<=n){
                a[d]=0;
                a[d+1]=0;
                d+=7;
        }
        int s=0;
        for(int i=1;i<=n;i++){
            if(a[i]!=0)s++;
        }
        cout<<s<<endl;
    }
}
