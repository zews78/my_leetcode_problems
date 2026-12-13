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
    pair<bool, int> solve(TreeNode* root){
        if(root==nullptr){
            return {true, 0};
        }

        auto [lb, lh] = solve(root->left);
        auto [rb, rh] = solve(root->right);

        bool bal = lb && rb && abs(lh - rh) <= 1;

        return {bal, 1+ max(lh, rh)};

    }
    bool isBalanced(TreeNode* root) {

        return solve(root).first;
    }
};