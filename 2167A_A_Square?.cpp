#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool answer=true;
    while(n){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(a!=b || b!=c || c!=d || a!=d)
            answer=false;
        else answer = true ;
        if(answer==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        n--;
    } 
    return 0;
}
