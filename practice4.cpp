#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m;
    cin>>m;
    int n=0;
    int num=0;
    int s=0;
    while (m !=0){
        n=m%10;
        m=m/10;
        num=n+num*10;
    }
    cout<<num;




    return 0;
}