#include <iostream>
#include<algorithm>
using namespace std;
int main() {
     int c,t,n;
     string a,b;
     cin>>c;
     for(int i=1;i<=c;i++){
        t=1;
        cin>>a>>b>>n;
        long long m[110][110]={};
        for(int x=0;x<n;x++){
            for(int y=0;y<n;y++){
                cin>>m[x][y];
                if(m[x][y]<0)t=0;
            }
        }
        for(int x=0;x<(n+2-1)/2;x++){
            for(int y=0;y<n;y++){
                if(m[y][x]!=m[n-1-y][n-1-x]){
                    t=0;
                    break;
                }
            }
            if(t==0)break;
        }
        if(t==0){
            cout<<"Test #"<<i<<": Non-symmetric."<<endl;
        }
        else{
            cout<<"Test #"<<i<<": Symmetric."<<endl;
        }
     }

}
