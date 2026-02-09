#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n=0;
    int m;
    cin>>m;

    do{
        
        m=m/10;
        n=n+1;
    }while(m!=0);
    
    cout<<n;

    return 0;
}
