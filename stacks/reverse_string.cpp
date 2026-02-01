#include<iostream>
#include<string>
#include<stack>
#include<vector>

using namespace std;

string reverseString(string str){
    string ans;
    stack<char>s;
    for(int i =0;i<str.size();i++){
        s.push(str[i]);
    }
    while(!s.empty()){
        char ch = s.top();
        ans += ch;
        s.pop();
    }
    return ans;
}
int main(){
    string str = "abcd";
    cout<<"before reverse string is: "<<str<<endl;
    cout<<"reverse string is: "<<reverseString(str)<<endl;
    return 0;

}