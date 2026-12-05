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
    TreeNode* constructTree(int st, int end, vector<int>& nums){
        if(st>end){
            return nullptr;
        }
        
        int mid = st;
        for(int i=st+1; i<=end; i++){
            if(nums[i]>nums[mid]){
                mid = i;
            }
        }

        TreeNode* node = new TreeNode(nums[mid]);

        TreeNode* leftNode = constructTree(st, mid-1, nums);
        TreeNode* rightNode = constructTree(mid+1, end, nums);

        node->left = leftNode;
        node->right = rightNode;
        return node;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n= nums.size();
        return constructTree(0, n-1, nums);
    }
};