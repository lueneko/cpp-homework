#include<iostream>
//#include<algorithm>
using namespace std;
int main ( ) {
    int t;
    cin>>t;
    int a,b,s=0;

    for(int i=1;i<t+1;i++){
        s=0;
        cin>>a>>b;
        if(a%2==0){
            a++;
        }
        for(int i=a;i<=b;i=i+2){
            s=s+i;
        }
        cout<<"Case "<<i<<": "<<s<<endl;

    }

}
