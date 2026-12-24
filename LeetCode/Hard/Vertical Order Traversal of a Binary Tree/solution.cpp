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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,vector<pair<int,int>>>m;
        vector<vector<int>> ans;
        verticalTraversal(root, 0 , 0, m);
        for(auto i : m) {
            sort(i.second.begin(),i.second.end());
            vector<int> res;
            for(auto j : i.second) 
            res.push_back(j.second);
            ans.push_back(res);
        }
        return ans;
    }
    void verticalTraversal(TreeNode* root,int i, int h, map<int, vector<pair<int,int>>> &m) {
        if(!root) 
        return;

        m[i].push_back({h,root -> val});
        verticalTraversal(root -> left, i -1,h+1,m);
        verticalTraversal(root-> right,i+1,h+1,m);
    }
};