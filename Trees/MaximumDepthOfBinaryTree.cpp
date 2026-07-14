/*
Problem: Maximum Depth of Binary Tree
Platform: LeetCode
Difficulty: Easy

Time Complexity: O(n)
Space Complexity: O(h)
*/

class Solution {
public:
    int maxDepth(TreeNode* root) {

        if(root == NULL)
            return 0;

        return 1 + max(
            maxDepth(root->left),
            maxDepth(root->right)
        );
    }
};