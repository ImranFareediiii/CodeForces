//231A_Team
#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    int n; cin>>n;
    int count=0;
    while(n){
        cin>>x>>y>>z;
        if(x==y==z==0 || x==y==z==1){
            if((x==1 && y==1)||(x==1 &&z==1)|| (y==1 &&z==1)) 
                count++;
        }/*
        if(x+y+z>=2) count++ *?
        n--;
    }
     cout<<count<<endl;
    return 0;
}
