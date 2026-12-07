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
    int BSMid(vector<int>& preorder, int st, int end){

        int val = preorder[st];
        int lo = st+1;
        int hi = end;

        int ans = end+1;

        while(lo<=hi){
            int mid = lo+(hi-lo)/2;

            if(preorder[mid]<val){
                lo = mid+1;
            }
            else{
                ans = mid;
                hi = mid-1;
            }
        }

        return ans;
    }

    TreeNode* solve(vector<int>& preorder, int st, int end){
        if(st>end) return nullptr;

        int mid = BSMid(preorder, st, end);

        TreeNode* root = new TreeNode(preorder[st]);
        root->left = solve(preorder, st+1, mid-1);
        root->right = solve(preorder, mid, end);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int n=preorder.size();
        return solve(preorder, 0, n-1);
    }
};