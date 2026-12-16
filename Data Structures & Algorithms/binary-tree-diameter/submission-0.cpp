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

/*

launch a dfs from the root
base case is if both children are null, we then return 1

*/

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) 
    {
        
        int diameter {0};
        dfs(root, diameter);
        return diameter;

    }

private:
    int dfs (TreeNode* node, int& diameter)
    {

        if (!node)
        {
            return 0;
        }

        int left_height {dfs(node->left, diameter)};
        int right_height {dfs(node->right, diameter)};

        diameter = std::max(diameter, left_height + right_height);
        return 1 + std::max(left_height, right_height);

    }
};
