#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

/**
 * =================================================================================================
 * 98. Validate Binary Search Tree
 * =================================================================================================
 */

/*
 *      10
 *     /
 *    5
 *     \
 *       8
 */

// c1: pass down the (low, high) range each node must stay in
class Solution {
   public:
    bool validate(TreeNode* node, long long low, long long high) {
        if (!node)
            return true;

        if (node->val <= low || node->val >= high)
            return false;

        return validate(node->left, low, node->val) &&
               validate(node->right, node->val, high);
    }

    bool isValidBST(TreeNode* root) {
        return validate(root, LLONG_MIN, LLONG_MAX);
    }
};

// c2: inorder traversal must be strictly increasing
/**
 * tranverrsal to a strng them check it increasing
 */
class Solution {
   public:
    bool isValidBST(TreeNode* root) {
        TreeNode* prev = nullptr;
        return inorder(root, prev);
    }

    bool inorder(TreeNode* node, TreeNode*& prev) {
        // left - self - right
        if (!node)
            return true;

        if (inorder(node->left, prev) == false)
            return false;

        if (prev && prev->val >= node->val)
            return false;
        prev = node;

        return inorder(node->right, prev);
    }
};
