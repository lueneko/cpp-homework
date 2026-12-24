#include <iostream>
using namespace std;
int main() {
    int a,b,d=1;
    while(cin>>a>>b){
        char c[105][105]={};
        if(a==0 && b==0)break;
        for(int i=1;i<=a;i++){
            for(int j=1;j<=b;j++){
                cin>>c[i][j];
                }
        }
        if(d!=1)cout<<endl;
        cout<<"Field #"<<d<<":"<<endl;
        for(int i=1;i<=a;i++){
            for(int j=1;j<=b;j++){
                if(c[i][j]=='*')cout<<'*';
                else{
                    int z=0;
                    for(int di=-1;di<2;di++){
                        for(int dj=-1;dj<2;dj++){
                            if((di!=0 || dj!=0) && c[i+di][j+dj]=='*'){
                                z++;
                            }
                        }
                    }
                    cout<<z;
                }
            }
            cout<<endl;
        }
        d++;
    }

}
