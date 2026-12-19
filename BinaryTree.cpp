#include <vector>
#include <iostream>

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Tree {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (!root) return nullptr;

        std::swap(root->left, root->right);
        invertTree(root->left);
        invertTree(root->right);

        return root;

    } 
};

int main(void) {

    Tree sol;

    TreeNode* root = new TreeNode(1, new TreeNode(2), new TreeNode(3));
    root = sol.invertTree(root); 

    std::cout << "Result: " << root->left->val << " " << root ->right->val << "\n"; 

    return 0;
}