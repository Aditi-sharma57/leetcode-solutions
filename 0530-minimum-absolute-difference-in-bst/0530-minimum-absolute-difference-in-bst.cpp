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
    vector<int> ans;
    vector<int>ans1;
    void inorder(TreeNode * root){
        if(root == NULL){
            return;
        }
        inorder(root->left);
        ans.push_back(root->val);
        inorder(root->right);
    }
    int getMinimumDifference(TreeNode* root) {
        inorder(root);
        int diff ;
        for(int i = 0; i<ans.size()-1; i++){
            diff = ans[i+1]-ans[i];
            ans1.push_back(diff);
        }
        sort(ans1.begin(), ans1.end());
        return ans1[0];
    }
};