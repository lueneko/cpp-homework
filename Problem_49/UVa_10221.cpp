#include<iostream>
#include<string>
#include<cmath>
#include<iomanip>
using namespace std;
int main (){
    double s, a;
    string unit;
    double pi = acos(-1.0);
    while(cin>>s>>a>>unit){
        if(unit == "min"){
            a = a / 60.0;
        }
        if(a > 180){
            a = 360 - a;
        }
        double r = 6440.0 + s;
        double rad = a * pi / 180.0;
        double arc = r * rad;
        double chord = 2 * r * sin(rad / 2.0);
        cout<<fixed<<setprecision(6)<<arc<<" "<<chord<<endl;
    }
}
