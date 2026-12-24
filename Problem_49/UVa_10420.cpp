#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    int n;
    string t;
    cin>>n;
    string s[2000];
    for(int i=0;i<n;i++){
        cin>>s[i];
        getline(cin,t);
    }
    sort(s,s+n);
    int c=1;
    for(int i=0;i<n;i++){
        if(i+1<n && s[i]==s[i+1])c++;
        else{
            cout<<s[i]<<" "<<c<<endl;
            c=1;
        }
    }

}
