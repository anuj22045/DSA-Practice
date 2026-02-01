#include<bits/stdc++.h>
using namespace std;


bool compare(pair<double, int>p1, pair<double, int>p2){
    return p1.first > p2.first;
}


int knapsack(vector<int>val, vector<int>wt, int cap){
    int n = val.size();
    double ans = 0;

    vector<pair<double, int>>ratio(n);

    for(int i =0;i<n;i++){
        double r = val[i]/(double)wt[i];
        ratio[i]= make_pair(r, i);
    }

    sort(ratio.begin(), ratio.end(), compare);
    
    for(int i =0;i<n;i++){

        int idx = ratio[i].second;

        if(wt[idx]<= cap){
            ans+=val[idx];
            cap -= wt[idx];
        }else{
            ans += ratio[i].first * cap;
            break;
        }
    }
    cout<<"max value: "<<ans<<endl;
    return ans;

}
int main(){

    vector<int>val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int cap = 50;

    knapsack(val, wt, cap);
    return 0;

}