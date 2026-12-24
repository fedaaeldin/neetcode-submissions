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
    vector<int> rightSideView(TreeNode* root) {
        if(! root) return {};
        queue<TreeNode*> q;
        q.push(root);
        vector<int> result;

        while(! q.empty()) {
            int len = q.size();
            TreeNode* last;
            for(int i = 0; i < len; ++i) {
                last = q.front();
                q.pop();

                if (last->left) q.push(last->left);
                if (last->right) q.push(last->right);
            }
            if(last) {
                result.push_back(last->val);
            }
        }

        return result;
    }
};
