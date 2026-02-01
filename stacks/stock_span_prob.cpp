#include<iostream>
#include<string>
#include<vector>

#include<list>

using namespace std;
void stackSpan(vector<int>&stack, vector<int>&span){
        stack<int>s;
        s.push(0);
        span[0]=1;
        for(int i =1;i<span.size();i++){
            int currPrice = stack[i];
            while(!s.empty() && currPrice >= stack[s.top()]){
                s.pop();
            }
            if(s.empty()){
                span[i] = i+1;
            }else{
                int prevHigh = s.top();
                span[i] = i - prevHigh;
            }
            
        }
    }
int main(){
     
}
