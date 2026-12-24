#include <iostream>
using namespace std;
int f(int n){
    int a=0;
    while(n!=0){
        a=a+n%10;
        n/=10;
    }
    return a;

}
int main() {
    int n;
    while(cin>>n){
        if(n==0)break;
        while(n/10!=0){
            n=f(n);
        }
        cout<<n<<endl;
    }

}
