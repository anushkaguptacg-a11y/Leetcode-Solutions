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
bool isym(TreeNode* a,TreeNode* b)
{
    if(a==NULL || b==NULL)
    return a==b;
    return (a->val==b->val) && isym(a->left,b->right) && isym(a->right,b->left);
}
    bool isSymmetric(TreeNode* root) {
        TreeNode* r1=root->left;
        TreeNode* r2=root->right;
        return isym(r1,r2);
        
    }
};