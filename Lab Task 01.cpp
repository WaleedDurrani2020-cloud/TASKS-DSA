#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main()
{
    BSTNode* root = CreateNode(50);

    cout << "Node Data: " << root->data << endl;

    return 0;
}
