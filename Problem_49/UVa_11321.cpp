#include<iostream>
#include<algorithm>
using namespace std;
int M;
bool cmp(int a, int b){
    if(a % M != b % M){
        return a % M < b % M;
    }
    int aOdd = (a % 2 != 0);
    int bOdd = (b % 2 != 0);
    if(aOdd != bOdd){
        return aOdd > bOdd;
    }
    if(aOdd == 1){
        return a > b;
    }
    return a < b;
}
int main (){
    int N;
    int a[10005];
    while(cin>>N>>M){
        cout<<N<<" "<<M<<endl;
        if(N == 0 && M == 0){
            break;
        }
        for(int i=0;i<N;i++){
            cin>>a[i];
        }
        sort(a, a + N, cmp);
        for(int i=0;i<N;i++){
            cout<<a[i]<<endl;
        }
    }
}
