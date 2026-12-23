//week16-4.cpp 學習計畫 Binary Tree 第4題
//LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //概念是對的:把右邊放左邊、把左邊放右邊
        //錯誤寫法，因為右邊「覆蓋掉」左邊
        //root->left = root->right;(不能直接這樣寫\)
        //root->right = root->left;
        //錯誤寫法

        //概念是對的:先準備兩個瓶子，把原本兩瓶水被分裝好，在反過來接上
        //錯誤寫法2 因為下面每一層，都要交換
        //if (root==nullptr) return nullptr;
        //TreeNode*left = root->left;
        //TreeNode*right = root->right;
        //root->left = right;
        //root->right = left;
        if(root==nullptr) return nullptr;


        TreeNode *left = invertTree(root->left);
        TreeNode *right = invertTree(root->right);
        root->left=right;
        root->right = left;
        return root;

    }
};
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
