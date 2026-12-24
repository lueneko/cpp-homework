#include<iostream>
using namespace std;
int main()
{
    int n;
    while(cin>>n){
        int t=1,d;
        int a[n]={};
        int b[n]={};
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i==0)continue;
            d=abs(a[i]-a[i-1]);
            if( d>=n){
                t=0;
            }
            else{
                b[d]++;
            }
        }
        for(int i=1;i<n;i++){
            if(b[i]!=1){
                t=0;
                break;
            }
        }
        if(t)cout<<"Jolly"<<endl;
        else cout<<"Not jolly"<<endl;
    }

}
