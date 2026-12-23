// week16-4.cpp 學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // 概念對：右邊放左邊，左邊放右邊
        // 錯誤寫法1：因右邊覆蓋掉左邊
        // root->left = root->right; (不能直接這樣)
        // root->right = root->left; ()

        // 概念對：先準備2個瓶子，把原本的裝進去，在反過來接上
        // 錯誤寫法2：因下面每層，都要交換(不能只處理第1層)
        // if (root==nullptr) return nullptr; (小心，如果是空的，怎麼辦)
        // TreeNode * left = root->left;
        // TreeNode * rigth = root->right;
        // root->left = right;
        // root->right = left;

        // 最正確的解法，利用 函式呼叫函式 把每層都做好
        if (root==nullptr) return nullptr; // 要記得 終止條件
        
        TreeNode * left = invertTree(root->left); // 函式呼叫函式
        TreeNode * right = invertTree(root->right); // 函式呼叫函式
        root->left = right;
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
