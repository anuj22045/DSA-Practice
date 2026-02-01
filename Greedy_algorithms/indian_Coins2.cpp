#include<bits/stdc++.h>
using namespace std;

int MinCoinsRequired(vector<int>coins, int v){
    int n = coins.size();
    int ans =0;

    sort(coins.begin(), coins.end(), greater<int>());

    for(int i =1; i<n && v>0; i++){
        if(coins[i]<= v){
            ans+=v/coins[i];
            v = v%coins[i];
        }
    }
    cout<<"min coins required: "<<ans<<endl;
    return ans;

}

int main(){
    vector<int>coins = {1, 2, 5, 10, 20, 50, 100, 500, 2000};
    int v = 590;

    MinCoinsRequired(coins, v);
    return 0;
}