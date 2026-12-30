//802G1 Fake News
#include<iostream>
#include<string>
using namespace std;
int main(){
    char ch[1001]; char a[]="heidi";
    cin.getline(ch,1001,'\n');
    int size=0;
    
    for(int i=0;ch[i]!='\0';i++){
        size++;
    }  int count=0;
    for(int i=0;i<size;i++){
        if(ch[i]==a[count]){
            count++;
        }
    }
    if(count==5) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    return 0;
}
