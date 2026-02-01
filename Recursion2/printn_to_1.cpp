#include<bits/stdc++.h>
using namespace std;

void printnto1(int i){
    if(i<1){
        return;
    }
    cout<<i<<endl;
    printnto1(i-1);
}
int main(){
    int n;
    cin>>n;
    printnto1(n);
    return 0;
}