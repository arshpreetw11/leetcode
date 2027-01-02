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
    int mn,sec=-1;
    void findVal(TreeNode* root){
        if(!root) return;
        if(root->val<mn){
            sec=mn;
            mn=root->val;
        }
        else if(mn<root->val && (sec==-1 || sec>root->val)){
            sec=root->val;
        }
        findVal(root->left);
        findVal(root->right);
    }
    int findSecondMinimumValue(TreeNode* root) {
        mn=root->val;
        findVal(root);
        return sec;
    }
};