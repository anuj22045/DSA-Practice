#include <bits/stdc++.h>
using namespace std;

class SubStringStr{
    public:
    int lenGthOfLongestSubString(string s){
        vector<int>mpp(256, -1);
        int left =0, right = 0;
        int maxSub =0;
        int n = s.size();

        while(right < n){
            left = max(mpp[s[right]]+1, left);
            left = max(mpp[s[right]]+1, left);
            mpp[s[right]] = right;

            maxSub = max(maxSub, right - left +1);
            right++;
        }
        return maxSub;

    }
};
int main(){
    string str = "abcabcbb";
    SubStringStr obj;
    cout<<"the length of the longest without  repeating character is: "<< obj.lenGthOfLongestSubString(str);
    return 0;
}