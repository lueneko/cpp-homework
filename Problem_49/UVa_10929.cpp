#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    string n ;
    while(cin>>n && n!="0"){
        int a=0,b=0,c;
        for(int i=0;i<=n.size()-1;i++){
            if(i%2==0){
                a+=n[i]-'0';
            }
            else{
                b+=n[i]-'0';
            }

        }
        c=abs(a-b);

        if(c%11==0 || c==0)cout<<n<<" is a multiple of 11."<<endl;
        else cout<<n<<" is not a multiple of 11."<<endl;

    }


}
