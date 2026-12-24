#include <iostream>
#include<cmath>
using namespace std;
int main() {
     int c,n,s;
     cin>>c;
     for(int k=0;k<c;k++){
        s=0;
        cin>>n;
        int a[n]={};
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
                if(a[j+1]<a[j]){
                    swap(a[j],a[j+1]);
                    s++;
                }
            }
        }
        cout<<"Optimal train swapping takes "<<s<<" swaps."<<endl;
     }

}
