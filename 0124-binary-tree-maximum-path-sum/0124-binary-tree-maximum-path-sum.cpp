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
    int findmaxpath(TreeNode* root,int &ans){
        if(root==NULL){
            return 0;
        }
        int left=max(0,findmaxpath(root->left,ans));
        int right=max(0,findmaxpath(root->right,ans));

        int currentsum=root->val+left+right;
        ans=max(ans,currentsum);
        return root->val+max(left,right);

    }
    int maxPathSum(TreeNode* root) {
        int ans= INT_MIN;
        findmaxpath(root,ans);
        return ans;
    }
};