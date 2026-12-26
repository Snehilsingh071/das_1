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
    TreeNode *xparent = NULL;
    TreeNode *yparent = NULL;
    int xdeapth = -1,ydeapth = -2;
    void deapths(TreeNode* root, TreeNode* parent, int x, int y,int deapth) {
        if(root == NULL) return;
        if(x == root -> val) {
            xparent = parent;
            xdeapth = deapth;
        }
        else if ( y == root -> val) {
            yparent = parent;
            ydeapth = deapth;
        }
        else {
            deapths(root -> left,root , x,y,deapth + 1);
            deapths(root -> right,root,x,y,deapth + 1);
        }
    }
    bool isCousins(TreeNode* root, int x, int y) {
        deapths(root,NULL,x,y,0);
        return xdeapth == ydeapth && xparent != yparent;
    }
};