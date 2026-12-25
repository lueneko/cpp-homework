#include<iostream>
using namespace std;
int main (){
    int N;
    int t = 1;
    while(cin>>N){
        int b[105];
        int ok = 1;
        for(int i=0;i<N;i++){
            cin>>b[i];
            if(b[i] < 1){
                ok = 0;
            }
            if(i > 0 && b[i] <= b[i-1]){
                ok = 0;
            }
        }
        int used[20005] = {0};
        if(ok == 1){
            for(int i=0;i<N;i++){
                for(int j=i;j<N;j++){
                    int sum = b[i] + b[j];
                    if(used[sum] == 1){
                        ok = 0;
                        break;
                    }
                    used[sum] = 1;
                }
                if(ok == 0) break;
            }
        }
        if(ok == 1){
            cout<<"Case #"<<t<<": It is a B2-Sequence."<<endl<<endl;
        }
        else{
            cout<<"Case #"<<t<<": It is not a B2-Sequence."<<endl<<endl;
        }
        t++;
    }
}
