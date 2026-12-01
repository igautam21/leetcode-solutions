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
    TreeNode* build(vector<int>&postorder,int &idx,unordered_map<int,int>&mp,int l,int r){
        if(l>r) return NULL;
        int val=postorder[idx--];
        int mid=mp[val];
        TreeNode* root=new TreeNode(val);
        root->right=build(postorder,idx,mp,mid+1,r);
        root->left=build(postorder,idx,mp,l,mid-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        int idx=inorder.size()-1;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return build(postorder,idx,mp,0,idx);
    }
};