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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (!p || !q) return p == q;

        queue<pair<TreeNode*, TreeNode*>> pending;

        pending.push({p, q});

        while (!pending.empty()) {
            auto [node1, node2] = pending.front(); pending.pop();

            if (node1->left && !node2->left || !node1->left && node2->left) return false;
            if (node1->right && !node2->right || !node1->right && node2->right) return false;

            if (node1->val != node2->val) return false;

            if (node1->left) {
                pending.push({node1->left, node2->left});
            }

            if (node1->right) {
                pending.push({node1->right, node2->right});
            }
        }

        return true;
    }
};
