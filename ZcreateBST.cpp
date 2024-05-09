#include <iostream>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* newTreeNode(int data) {
    TreeNode* node = new TreeNode;
    node->data = data;
    node->left = nullptr;
    node->right = nullptr;
    return node;
}

void inOrderTraversal(TreeNode* node) {
    if (node == nullptr)
        return;
    inOrderTraversal(node->left);
    std::cout << node->data << ", ";
    inOrderTraversal(node->right);
}

int main() {
    TreeNode* root = newTreeNode(13);
    root->left = newTreeNode(7);
    root->right = newTreeNode(15);
    root->left->left = newTreeNode(3);
    root->left->right = newTreeNode(8);

    root->right->left = newTreeNode(14);
    root->right->right = newTreeNode(19);

    root->right->right->left = newTreeNode(18);

    inOrderTraversal(root);
    delete root; // Deallocate the memory for the root node
    return 0;
}