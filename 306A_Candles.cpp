//306A Candles
#include<iostream>
using namespace std;
int main(){ int n,m;
    cin>>n>>m;
    int base=n/m;
    int extra=n%m;
    for (int i = 0; i < m; i++) {
        if (i) cout << " ";
        if (i < extra) cout << base + 1;
        else cout << base;
    }
    return 0;
}
