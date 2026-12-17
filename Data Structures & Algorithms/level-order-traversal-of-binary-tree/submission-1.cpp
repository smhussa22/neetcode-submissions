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

level order traversal is just level by level, we have to queue nodes

*/


class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        
        if (root == nullptr)
        {
            return {};
        }

        vector<vector<int>> level_order {};
        queue<TreeNode*> node_q {};
        node_q.push(root);

        while (!node_q.empty())
        {

            auto level_size {node_q.size()};
            vector<int> level {};
            for (size_t i {}; i < level_size; ++i)
            {

                TreeNode* front {node_q.front()};
                node_q.pop();
            
                level.push_back(front->val);

                if (front->left)
                {
                    node_q.push(front->left);
                }

                if (front->right)
                {
                    node_q.push(front->right);
                }

            }

            level_order.push_back(level);

        }

        return level_order;

    }

};
