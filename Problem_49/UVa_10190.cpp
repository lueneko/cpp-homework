#include<iostream>
using namespace std;
int main()
{
   int n,m,t;
    while(cin>>n>>m){
            if(m<=1 || n <= 1|| (n < m && n != 1)){
                cout<<"Boring!"<<endl;
                continue;
            }


            t=0;
            int a[500]={};
            a[0]=n;
            int i=1;
            while(n>1){
                if(n%m!=0){
                    t=1;
                    break;
                }
                n/=m;
                a[i]=n;
                i++;
            }
            if(t==1){
                cout<<"Boring!"<<endl;
            }
            else{
                for(int k=0;k<i;k++){
                    cout<<a[k]<<" ";

                }
                cout<<endl;
            }
    }
}
