#include <iostream>
#include <vector>
#include <algorithm>


struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    bool isMirror(TreeNode* leftside, TreeNode* rightside) { 

        if (!leftside && !rightside) return true;
        if (!leftside || !rightside) return false;
        if (leftside->val != rightside->val) return false;

        return isMirror(leftside->left, rightside->right) && isMirror(leftside->right, rightside->left);
    }
    
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;
        return isMirror(root->left, root->right);
    }
};

int main(void) {

    Solution sol;

    TreeNode* root = new TreeNode(1, new TreeNode(2), new TreeNode(2)); 

    std::cout << std::boolalpha << "Result: " << sol.isSymmetric(root) << "\n";

    return 0;
}