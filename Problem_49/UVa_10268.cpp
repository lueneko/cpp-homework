#include<iostream>
using namespace std;
long long a[1000000];
int main (){
    long long x;
    while(cin>>x){
        int len = 0;
        while(cin>>a[len]){
            len++;
            char c = cin.get();
            while(c == ' ' || c == '\t' || c == '\r'){
                c = cin.get();
            }
            if(c == '\n' || c == EOF){
                break;
            }
            cin.putback(c);
        }
        int n = len - 1;
        long long ans = 0;
        for(int i=0;i<n;i++){
            ans = ans * x + a[i] * (n - i);
        }
        cout<<ans<<endl;
    }
}
