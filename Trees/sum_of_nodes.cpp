#include<bits/stdc++.h>
using namespace std; 

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val ){
        data =  val;
        left = right = NULL;
    }
};
int idx = -1;
Node* buildTree(vector<int>&nodes){
    idx++;
    if(nodes[idx] == -1) {
        return NULL;
    }
    Node* root = new Node(nodes[idx]);
    root->left = buildTree(nodes);
    root->right = buildTree(nodes);
    return root;
}

int sum(Node* root){
    if(root == NULL){
        return 0;
    }
    int leftSum = sum(root->left);
    int rightSum = sum(root->right);
    int currSum = leftSum+rightSum+root->data;
    cout<<"Sum is :"<<currSum<<endl;
    return currSum;

}

int main(){
    vector<int>nodes = {1,2,4,-1,-1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node*root = buildTree(nodes);
    cout<<"sum is:"<<sum(root)<<endl;

}