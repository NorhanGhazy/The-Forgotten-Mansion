#ifndef TREE_H
#define TREE_H
#include <string>
using namespace std;
struct TreeNode
{
    string choice;
    TreeNode* left;
    TreeNode* right;
    TreeNode(string value)
    {
        choice = value;
        left = nullptr;
        right = nullptr;
    }
};
class DecisionTree
{
private:
    TreeNode* root;
public:
    DecisionTree()
    {
        root = new TreeNode("Choose an action");

        root->left = new TreeNode("Solve the puzzle");
        root->right = new TreeNode("Ask for a hint");
    }
    TreeNode* getRoot()
    {
        return root;
    }
};
#endif