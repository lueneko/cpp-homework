#include <iostream>
using namespace std;
int nn(int n){
    int l=1;
     while(n!=1){
            l++;
            if(n%2!=0){
                n=3*n+1;
            }
            else{
                n/=2;
            }
        }
        return l;
}
int main() {
    int a,b;
    while (cin >> a>>b) {
         int m=0;
        cout << a<<" "<<b<<" ";
        if(a>b){
            int c=a;
            a=b;
            b=c;
        }
        for(int n=a;n<b+1;n++){
            int l;
            l=nn(n);
            if(l>m){
                m=l;
            }

        }
        cout<<m<<endl;
    }
    return 0;
}
