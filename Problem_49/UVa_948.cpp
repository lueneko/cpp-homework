#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main (){
    vector<int> fib;
    fib.push_back(1);
    fib.push_back(2);
    while(fib.back() < 100000000){
        int n = fib.size();
        fib.push_back(fib[n-1] + fib[n-2]);
    }
    int N;
    cin>>N;
    for(int t=0;t<N;t++){
        int num;
        cin>>num;
        cout<<num<<" = ";
        bool start = false;
        for(int i=fib.size()-1;i>=0;i--){
            if(num >= fib[i]){
                cout<<"1";
                num = num - fib[i];
                start = true;
            }
            else if(start){
                cout<<"0";
            }
        }
        cout<<" (fib)"<<endl;
    }
}
