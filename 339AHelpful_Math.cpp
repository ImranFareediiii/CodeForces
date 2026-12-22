//339A Helpful Maths
#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s; int c1,c2,c3;
    c1=c2=c3=0;
    string result="";
    for(int i=0;i<s.length();i++){
        if(s[i]=='1') c1++;
        if(s[i]=='2') c2++;
        if(s[i]=='3') c3++;
    }
    for(int i=0;i<c1;i++){
        if(result!="") result+="+";
        result +='1';
    }
    for(int i=0;i<c2;i++){
        if(result!="") result+="+";
        result +='2';
    }
    for(int i=0;i<c3;i++){
        if(result!="") result+="+";
        result +='3';
    }
    cout<<result<<endl;
    return 0;
}
