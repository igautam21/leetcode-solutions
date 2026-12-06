/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    bool getpath(TreeNode* root,TreeNode* t,vector<TreeNode*>&nums){
        if(!root) return false;
        nums.push_back(root);
        if(root==t) return true;
        if(getpath(root->left,t,nums) || getpath(root->right,t,nums)) return true;
        nums.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*>pp,pq;
        getpath(root,p,pp);
        getpath(root,q,pq);
        int n=min(pp.size(),pq.size());
        int i;
        for(i=0;i<n;i++){
            if(pp[i]!=pq[i]) break;
        }
        return pp[i-1];
    }
};