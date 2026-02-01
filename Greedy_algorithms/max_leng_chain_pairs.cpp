#include<bits/stdc++.h>
using namespace std;


bool compare(pair<int, int>p1, pair<int, int>p2){
    return p1.second < p2.second;
}

int maxChainLeng(vector<pair<int, int>>pairs){
    int n = pairs.size();

    sort(pairs.begin(), pairs.end(), compare);
    int ans = 1;
    int currEnd = pairs[0].second;

    for(int i =1; i<n;i++){
        if(pairs[i].first > currEnd){
            ans++;
            currEnd = pairs[i].second;
        }
    }
cout<<"max chain length: "<<ans<<endl;
return ans;

}
int main(){
    vector<int> start= {5,39,5,27,50};
    vector<int> end = {24,60,28,40,90};
    vector<pair<int, int>>pairs(5, make_pair(0,0));
    pairs[0]= make_pair(5,24);
    pairs[1]= make_pair(39,60);
    pairs[2]= make_pair(5,28);
    pairs[3]= make_pair(27,40);
    pairs[4]= make_pair(50,90);

    maxChainLeng(pairs);
    return 0;

}