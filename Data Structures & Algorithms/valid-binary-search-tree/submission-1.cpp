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



*/

class Solution 
{
public:

    static constexpr int positive_inf {INT_MAX};
    static constexpr int negative_inf {INT_MIN};

    bool isValidBST(TreeNode* root) 
    {

        Result result { _dfs(root) };
        return result.is_valid;
        
    }

private:
    struct Result
    {

        int max_val {negative_inf};     // subtrees largest value
        int min_val {positive_inf};     // subtrees smallest value
        bool is_valid {true};           // subtree is a valid bst itself

    };

    Result _dfs(TreeNode* node)
    {

        Result result {};
        if (node == nullptr)
        {

            return result;

        }    

        
        auto left_subtree {_dfs(node->left)};
        auto right_subtree {_dfs(node->right)};

        result.max_val = std::max(node->val, right_subtree.max_val);
        result.min_val = std::min(node->val, left_subtree.min_val);
        result.is_valid = left_subtree.is_valid and right_subtree.is_valid 
                            and node->val > left_subtree.max_val and node->val < right_subtree.min_val;

        return result;

    }

};
