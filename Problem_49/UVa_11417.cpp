#include <iostream>
using namespace std;
int f(int a,int b){
    int r = a % b;
    while (r != 0)
    {
        a = b;
        b = r;
        r = a % b;
    }
    return b;

}
int main() {
  int n;
  while(cin>>n){
    if(n==0)break;
    int g=0;
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            g+=f(i,j);
        }
    }
    cout<<g<<endl;
  }

}
