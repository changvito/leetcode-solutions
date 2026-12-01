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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> Ans;
        if(!root) return Ans;
        queue<TreeNode*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n = Q.size();
            vector<int> Level;
            for(int i = 0; i < n; i++){
                TreeNode* Temp = Q.front();
                Q.pop();
                Level.push_back(Temp -> val);
                if(Temp -> left) Q.push(Temp -> left);
                if(Temp -> right) Q.push(Temp -> right);
            }
            Ans.push_back(Level);
        }
        return Ans;
    }
};