#include<bits/stdc++.h>
using namespace std;


int getMinChanges(vector<int>coins, int v){
    int n = coins.size();
    int ans =0;

    // sort(coins.begin(),coins.end(), greater<int>());

    for(int i = n-1; i>=0 && v>0; i--){
        if(v>coins[i]){
            ans+= v/coins[i];
            v = v%coins[i];
        }
    }
    cout<<"min coins for change is: "<<ans<<endl;
}

int main(){
    vector<int>coins = {1, 2, 5, 10, 20, 50, 100, 500, 2000};
    int v = 590;
    getMinChanges(coins, v);
}