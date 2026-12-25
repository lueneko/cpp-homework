#include<iostream>
#include<string>
using namespace std;
int main (){
    string s;
    int flag = 0;
    while(getline(cin, s)){
        for(int i=0;i<s.length();i++){
            if(s[i] == '"'){
                if(flag == 0){
                    cout<<"``";
                    flag = 1;
                }
                else{
                    cout<<"''";
                    flag = 0;
                }
            }
            else{
                cout<<s[i];
            }
        }
        cout<<endl;
    }
}
