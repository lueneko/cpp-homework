#include<iostream>
#include<string>
using namespace std;
int main (){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        int cnt[11] = {0};
        int prev[11] = {0};
        for(int i=0;i<s.length();i++){
            int cur[11] = {0};
            char c = s[i];
            if(c == 'c'){ cur[2]=cur[3]=cur[4]=cur[7]=cur[8]=cur[9]=cur[10]=1; }
            else if(c == 'd'){ cur[2]=cur[3]=cur[4]=cur[7]=cur[8]=cur[9]=1; }
            else if(c == 'e'){ cur[2]=cur[3]=cur[4]=cur[7]=cur[8]=1; }
            else if(c == 'f'){ cur[2]=cur[3]=cur[4]=cur[7]=1; }
            else if(c == 'g'){ cur[2]=cur[3]=cur[4]=1; }
            else if(c == 'a'){ cur[2]=cur[3]=1; }
            else if(c == 'b'){ cur[2]=1; }
            else if(c == 'C'){ cur[3]=1; }
            else if(c == 'D'){ cur[1]=cur[2]=cur[3]=cur[4]=cur[7]=cur[8]=cur[9]=1; }
            else if(c == 'E'){ cur[1]=cur[2]=cur[3]=cur[4]=cur[7]=cur[8]=1; }
            else if(c == 'F'){ cur[1]=cur[2]=cur[3]=cur[4]=cur[7]=1; }
            else if(c == 'G'){ cur[1]=cur[2]=cur[3]=cur[4]=1; }
            else if(c == 'A'){ cur[1]=cur[2]=cur[3]=1; }
            else if(c == 'B'){ cur[1]=cur[2]=1; }
            for(int j=1;j<=10;j++){
                if(cur[j] == 1 && prev[j] == 0){
                    cnt[j]++;
                }
                prev[j] = cur[j];
            }
        }
        for(int j=1;j<=10;j++){
            if(j > 1) cout<<" ";
            cout<<cnt[j];
        }
        cout<<endl;
    }
}
```[cite: 8]