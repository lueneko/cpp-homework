#include <iostream>
using namespace std;

int main()
{
    int a;
    while(cin>>a){
        int n=a,s;
        int t=2;
        if(t==2){
            s=n;
            n+=t;
            while(n/3>0){
                s+=n/3;
                n=n/3+n%3;
            }
            if(n==2)cout<<s<<endl;
            else t=1;
        }
        if(t==1){
            n=a;
            s=n;
            n+=t;
            while(n/3>0){
                s+=n/3;
                n=n/3+n%3;
            }
            if(n>=1)cout<<s<<endl;
            else t=0;
        }
        if(t==0){
            n=a;
            s=n;
            n+=t;
            while(n/3>0){
                s+=n/3;
                n=n/3+n%3;
            }
            cout<<s<<endl;
            
        }
    
    }
}

