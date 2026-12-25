//2167B Your Name
#include<iostream>
using namespace std;
int main(){
    int n; cin>>n;
    while(n>0){
    string s,l;
    int count1[26],count2[26];
    int t;
    cin>>t;
    cin>>s>>l;
    for(int i=0;i<26;i++) count1[i]=count2[i]=0;
    while(t--){
        for(char &c : s)
            count1[c-'a']++;
        for(char &c: l)
            count2[c-'a']++;
    } 
     bool answer=true;
     for(int i=0;i<26;i++){
         if(count1[i]!=count2[i])
            answer=false;
     } if(answer==true) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
       n--;
    }
    return 0;
}
