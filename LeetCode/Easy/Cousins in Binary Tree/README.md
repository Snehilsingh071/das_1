# Cousins in Binary Tree

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 26, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/cousins-in-binary-tree/) |
| **Runtime** | 0 ms |
| **Memory** | 13.8 MB |

## Problem Description

<div class="lce-company-row" id="lce-company-row"><button class="lce-company-chip" title="Adobe has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=adobe.com&amp;sz=32">Adobe</button><button class="lce-company-chip" title="Bloomberg has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=bloomberg.com&amp;sz=32">Bloomberg</button><button class="lce-company-chip" title="Amazon has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=amazon.com&amp;sz=32">Amazon</button><button class="lce-company-chip" title="Meta has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=meta.com&amp;sz=32">Meta</button><button class="lce-company-chip" title="Google has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=google.com&amp;sz=32">Google</button></div><p>Given the <code>root</code> of a binary tree with unique values and the values of two different nodes of the tree <code>x</code> and <code>y</code>, return <code>true</code> <em>if the nodes corresponding to the values </em><code>x</code><em> and </em><code>y</code><em> in the tree are <strong>cousins</strong>, or </em><code>false</code><em> otherwise.</em></p>

<p>Two nodes of a binary tree are <strong>cousins</strong> if they have the same depth with different parents.</p>

<p>Note that in a binary tree, the root node is at the depth <code>0</code>, and children of each depth <code>k</code> node are at the depth <code>k + 1</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2019/02/12/q1248-01.png" style="width: 304px; height: 270px;">
<pre style="display: block;"><strong>Input:</strong> root = [1,2,3,4], x = 4, y = 3
<strong>Output:</strong> false
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2019/02/12/q1248-02.png" style="width: 334px; height: 266px;">
<pre style="display: block;"><strong>Input:</strong> root = [1,2,3,null,4,null,5], x = 5, y = 4
<strong>Output:</strong> true
</pre>

<p><strong class="example">Example 3:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2019/02/13/q1248-03.png" style="width: 267px; height: 258px;">
<pre style="display: block;"><strong>Input:</strong> root = [1,2,3,null,4], x = 2, y = 3
<strong>Output:</strong> false
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li>The number of nodes in the tree is in the range <code>[2, 100]</code>.</li>
	<li><code>1 &lt;= Node.val &lt;= 100</code></li>
	<li>Each node has a <strong>unique</strong> value.</li>
	<li><code>x != y</code></li>
	<li><code>x</code> and <code>y</code> are exist in the tree.</li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: [C++]|very easy & efficient sol.|Single Traversal |Best Time & Memory Complexity
**Author**: [@Amanbansal123](https://leetcode.com/Amanbansal123/)
**Upvotes**: 147 👍
**Link**: [View Original Post](https://leetcode.com/problems/cousins-in-binary-tree/solutions/618684/)

---

class Solution {
public:

    int xdepth, ydepth, xparent, yparent;
	
    void depth(TreeNode* root, int x, int y, int dep, int par_val){
        if(root==NULL) return;
        if(root->val==x){
            xdepth=dep;
            xparent=par_val;
            return;
        }
        if(root->val==y){
            ydepth=dep;
            yparent=par_val;
            return;
        }
        depth(root->left, x, y, dep+1, root->val);
        depth(root->right, x, y, dep+1, root->val);
    }
	bool isCousins(TreeNode* root, int x, int y) {
        if(root->val==x || root->val==y) return false;
        depth(root, x, y, 0, 0);
        
        if(xdepth==ydepth && xparent!=yparent) return true;
        return false;
    }
	// if you liked the solution then please upvote it so that it can reach to more people 
	// If you have any doubt or want to discuss any thing related to solution please leave a comment, so that all of the viewers can discuss it
};

</details>
