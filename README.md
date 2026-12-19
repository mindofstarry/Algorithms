# Algorithms
My C++ solutions to LeetCode problems alongside my own implementations of classic algorithms, data structures, and math utilities.

Overview

Focus: Pointers, recursion, tree traversal, and keeping time/space complexity low.
Language: C++ (Standard Library only)


Invert Binary Tree (BinaryTree.cpp)

1) Recursive Subtree Swap: walks through every node with invertTree(TreeNode* root) and flips the left and right pointers in place using std::swap(root->left, root->right).
2) Terminal Test: builds a small TreeNode tree with new inside main() and prints the swapped child values to make sure the pointers flipped properly.

Symmetric Tree (SymmetricBinaryTree.cpp)

1) Mirror Helper (isMirror): checks two branches at the same time—comparing the outer children (leftside->left with rightside->right) and inner children (leftside->right with rightside->left).
2) Pointer Safety: checks for nullptr before reading -> val so asymmetric branches don't crash the program.
