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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> test;
        int sum = 0, mx = INT_MIN , count = 0 , ans;
        test.push(root);
        test.push(NULL);
        while(!test.empty()){
            TreeNode* check = test.front();
            test.pop();
            if(check==NULL){
                if(test.size()>0) test.push(NULL);
                count++;
                if(sum>mx){
                    mx = sum;
                    ans = count;
                }
                sum = 0;
            }
            else{
                sum+=check->val;
                if(check->left!=NULL){
                    test.push(check->left);
                }
                if(check->right!=NULL){
                    test.push(check->right);
                }
            }
        }
        return ans;
    }
};
