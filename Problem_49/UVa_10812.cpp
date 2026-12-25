#include<iostream>
using namespace std;
int main (){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        long long s, d;
        cin>>s>>d;
        if(s < d || (s + d) % 2 != 0){
            cout<<"impossible"<<endl;
        }
        else{
            long long a = (s + d) / 2;
            long long b = (s - d) / 2;
            cout<<a<<" "<<b<<endl;
        }
    }
}
