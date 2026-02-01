#include<bits/stdc++.h>
using namespace std;

void subseq(int idx, vector<int>&ds, int arr[], int n){
    if(idx == n){
        for(auto it: ds){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    subseq(idx+1, ds, arr, n);
    ds.push_back(arr[idx]);
     subseq(idx+1, ds, arr, n);
    ds.pop_back();
}
int main(){
    int arr[]={3,1,2};
    int n =3;
    vector<int>ds;
    subseq(0, ds, arr, n);

    return 0;
}