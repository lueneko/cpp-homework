#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string s;
    int n;
    string a="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        s[i]=(char) tolower(s[i]);
        n=a.find(s[i]);
        if(n!= string :: npos && n >= 2){
            cout<<a[n-2];
        }
        else cout<<s[i];
    }
    cout<<endl;

}
