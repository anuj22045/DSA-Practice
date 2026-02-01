#include<bits/stdc++.h>
using namespace std;

class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;
    
    TreeNode(int data){
        this->data = data;
        left = right = NULL;
    }
};

TreeNode* buildTree(vector<int>&nodes, int &idx){
    idx++;
    if(nodes[idx] == -1) {
        return NULL;
    }
    TreeNode* root = new TreeNode(nodes[idx]);
    root->left = buildTree(nodes, idx);
    root->right = buildTree(nodes, idx);
    return root;
}

class Solution{
public:
    vector<vector<int>>levelOrder(TreeNode* root){
        vector<vector<int>>ans;
        if(root == NULL) return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            vector<int>level;
            
            for(int i =0; i<size;i++){
                TreeNode* node = q.front(); 
                q.pop();

                level.push_back(node->data);

                if(node->left != NULL) q.push(node -> left);
                if(node->right != NULL) q.push(node->right);
            }
            ans.push_back(level);
        }
        return ans;

    }
};




int main(){
    vector<int>nodes = {1,2,4,-1,-1,5,-1, -1, 3, -1, 6, -1, -1};
    int idx = -1;
    TreeNode* root = buildTree(nodes, idx);
    Solution sol;
    vector<vector<int>>result = sol.levelOrder(root);

    for(auto level: result){
        for(int x: level){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}