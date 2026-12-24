#include<iostream>
//#include<algorithm>
//#include<cmath>
using namespace std;
int main ( ) {
     long long a ,b;
     int c,n;
     while(cin>>a>>b){
        c=0;
        n=0;
        if(a==0 && b==0)break;
        while(a!=0 && b!=0 || n!=0){
            int x = a % 10;
            int y = b % 10;
            int sum = x + y + n;
            if (sum >= 10) {
                n = 1;
                c++;
            }
            else {
                n = 0;
            }

            a /= 10;
            b /= 10;
        }
        if(c==0){
            cout<<"No carry operation."<<endl;
        }
        else if(c==1){
            cout<<"1 carry operation."<<endl;
        }
        else{
            cout<<c<<" carry operations."<<endl;
        }

     }
}
