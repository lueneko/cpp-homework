#include<iostream>
#include<string>
using namespace std;
int main (){
    int T;
    cin>>T;
    while(T--){
        int M, N, Q;
        cin>>M>>N>>Q;
        string grid[105];
        for(int i=0;i<M;i++){
            cin>>grid[i];
        }
        cout<<M<<" "<<N<<" "<<Q<<endl;
        for(int q=0;q<Q;q++){
            int r, c;
            cin>>r>>c;
            char ch = grid[r][c];
            int k = 1;
            int ans = 1;
            while(r - k >= 0 && r + k < M && c - k >= 0 && c + k < N){
                int ok = 1;
                for(int i=r-k;i<=r+k;i++){
                    for(int j=c-k;j<=c+k;j++){
                        if(grid[i][j] != ch){
                            ok = 0;
                            break;
                        }
                    }
                    if(ok == 0) break;
                }
                if(ok == 1){
                    ans = 2 * k + 1;
                    k++;
                }
                else{
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
}
