#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int c;
    cin>>c;
    while(c--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int s=0;
        for(int i=0;i<n;i++){
            s+=abs(a[i]-a[n/2]);
        }
        cout<<s<<endl;
    }
}
