#include<bits/stdc++.h>
using namespace std;

void printNto1(int i){
    if(i<1){
        return;
    }
    cout<<i<<endl;
    printNto1(i-1);
}
int main(){
    int n;
    cin>>n;
    printNto1(n);
    return 0;
}