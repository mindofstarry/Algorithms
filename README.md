# Algorithms
My C++ solutions to LeetCode problems alongside my own implementations of classic algorithms, data structures, and math utilities.

Overview

Focus: Pointers, recursion, tree traversal, and keeping time/space complexity low.
Language: C++ (Standard Library only)


Invert Binary Tree (`BinaryTree.cpp`)

1) Recursive Subtree Swap: walks through every node with invertTree(TreeNode* root) and flips the left and right pointers in place using std::swap(root->left, root->right).
2) Terminal Test: builds a small TreeNode tree with new inside main() and prints the swapped child values to make sure the pointers flipped properly.

Symmetric Tree (`SymmetricBinaryTree.cpp`)

1) Mirror Helper (isMirror): checks two branches at the same time—comparing the outer children (leftside->left with rightside->right) and inner children (leftside->right with rightside->left).
2) Pointer Safety: checks for nullptr before reading -> val so asymmetric branches don't crash the program.

Two Sum (`TwoSum.cpp`)

1. Pair Search: scans through a list of numbers to find two elements that add up to a given target.
2. Console Check: prints both matching positions and their actual values to make sure the sum hits the target cleanly.

Palindrome Number (`PalindromeNumber.cpp`)

1. Quick Rejection: rules out negative numbers and numbers ending in zero right away so we don't waste extra work.
2. Two-Pointer Check: steps inward from both ends (`left` and `right`) to verify that the digits read the same forward and backward.

Cellular Automata Cave Map (`Map.hpp`, `Map.cpp`)

1) Border and Noise Pass: At first it just looks like static. `Map.hpp` keeps the grid size and function declarations, and `Map.cpp` walls off the outer frame while tossing random walls inside based on `wallChance`.
2) Neighbor Smoothing and Output: `smoothWithCellularAutomata` copies the grid before changing anything so cells don't mess up their neighbors halfway through a pass. Then `countAliveNeighbors` counts the eight tiles around each spot, turns it into rock if more than four are walls, and leaves the rest open until actual cave rooms show up in the terminal as `█` and `.`.


