#include <iostream>
using namespace std;
int f(int a){
    if(a<=1)return 0;
    for(int i=2;i<a;i++){
        if(a%i==0){
            return 0;
            break;
        }
    }
    return 1;
}
int r( int a){
    int b=0;
    while(a!=0){
        b=b*10+a%10;
        a/=10;
    }
    return b;
}
int main() {
    int n,tr=0;

    while(cin>>n){
        tr=0;
        if(n==r(n))tr=1;
        if(f(n)){
            if(f(r(n)) && tr==0){
                cout<<n<<" is emirp."<<endl;
            }
            else{
                cout<<n<<" is prime."<<endl;
            }
        }
        else{
            cout<<n<<" is not prime."<<endl;
        }
    }
}
