#include<iostream>
#include<string>
using namespace std;
int main (){
    string s[105];
    int n = 0;
    int maxLen = 0;
    while(getline(cin, s[n])){
        if(s[n].length() > maxLen){
            maxLen = s[n].length();
        }
        n++;
    }
    for(int i=0;i<maxLen;i++){
        for(int j=n-1;j>=0;j--){
            if(i < s[j].length()){
                cout<<s[j][i];
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
