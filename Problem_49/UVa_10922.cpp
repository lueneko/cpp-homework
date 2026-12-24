#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string s,ss;
    int p=0,t,c;
    while(cin>>s && s!="0"){
        t=1;
        ss=s;
        c=0;
        do{
            p=0;
            for(char x : ss){
                p+=x-'0';
            }
            ss=to_string(p);
            if(p%9==0) c++;
            else{
                t=0;
                break;
            }
        }while(p!=9);
        if(t==0) cout<<s<<" is not a multiple of 9."<<endl;
        else{
            cout<<s<<" is a multiple of 9 and has 9-degree "<<c<<"."<<'\n';
        }
    }
}
