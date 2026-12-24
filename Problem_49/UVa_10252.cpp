#include<iostream>
using namespace std;
int main ( ) {
    string s1,s2;
    while(cin>>s1>>s2){
        int n1[26]={},n2[26]={};
        for(int i=0;i<s1.length();i++){
            char a=s1[i];
            n1[a-'a']++;
        }
        for(int i=0;i<s2.length();i++){
            char a=s2[i];
            n2[a-'a']++;
        }
        for(int i=0;i<26;i++){
            char c='a';
            c=c+i;
            while(n1[i]!=0 && n2[i]!=0){

                cout<<c;
                n1[i]--;
                n2[i]--;
            }
        }
        cout<<endl;

    }

}
