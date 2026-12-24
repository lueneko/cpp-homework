#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    int n,m=0;
    string s;
    int f[26]={0};
    cin>>n;
    cin.ignore();
    for(int i=1;i<=n;i++){
        getline(cin,s);
        for(char c : s){
            if(isalpha(c)){
                int u=toupper(c)-'A';
                f[u]++;
                if(f[u]>m)m=f[u];
            }
        }
    }
    for(int i=m;i>0;i--){
        for(int j=0;j<26;j++){
            if(f[j]==i){
                cout<<char('A'+j)<<" "<<i<<endl;
            }
        }
    }

}
