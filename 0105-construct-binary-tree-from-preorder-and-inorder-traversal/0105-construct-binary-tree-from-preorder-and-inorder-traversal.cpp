/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* build(vector<int>&preorder,int &idx,unordered_map<int,int>&mp,int l,int r){
        if(l>r) return NULL;
        int val=preorder[idx++];
        int mid=mp[val];
        TreeNode* root=new TreeNode(val);
        root->left=build(preorder,idx,mp,l,mid-1);
        root->right=build(preorder,idx,mp,mid+1,r);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mp;
        int idx=0;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return build(preorder,idx,mp,0,inorder.size()-1);
    }
};