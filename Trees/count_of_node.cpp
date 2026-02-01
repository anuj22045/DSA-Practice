#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};

int countNode(Node* root){
    if(root == NULL){
        return 0;
    }
    int count = 0;
    int leftCount = countNode(root->left);
    int rightCount = countNode(root->right);
    return leftCount+rightCount+1;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->right = new Node(6);
    root->left->right->right->right = new Node(7);
    cout<<"the count of a tree is: "<<countNode(root)<<endl;
    return 0;
}