#include<iostream>
using namespace std;
int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[100];
        for(int i=0;i<n;i++) cin>>a[i];
        int sum=0;
        for(int i=0;i<n;i++) sum+=a[i];
        if(sum==n){
            cout<<"YES\n";
            continue;
        }
        bool liar=false;
        for(int i=0;i<n-1;i++){
            if(a[i]==0 && a[i+1]==0){
                liar=true;
                break;
            }
        }
        cout<<(liar?"YES\n":"NO\n");
    }
}   
