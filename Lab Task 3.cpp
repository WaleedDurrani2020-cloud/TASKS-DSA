#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Find the smallest node in a subtree
BSTNode* FindMin(BSTNode* root)
{
    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

// Delete a node from BST
BSTNode* Delete(BSTNode* root, int data)
{
    // Case 1: Tree is empty or value not found
    if (root == NULL)
    {
        return root;
    }

    // Search in the left subtree
    else if (data < root->data)
    {
        root->left = Delete(root->left, data);
    }

    // Search in the right subtree
    else if (data > root->data)
    {
        root->right = Delete(root->right, data);
    }

    // Node found
    else
    {
        // Case 2: Node has no child (leaf node)
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 3: Node has only a right child
        else if (root->left == NULL)
        {
            BSTNode* temp = root->right;
            delete root;
            return temp;
        }

        // Case 4: Node has only a left child
        else if (root->right == NULL)
        {
            BSTNode* temp = root->left;
            delete root;
            return temp;
        }

        // Case 5: Node has two children
        else
        {
            BSTNode* temp = FindMin(root->right);

            root->data = temp->data;

            root->right = Delete(root->right, temp->data);
        }
    }

    return root;
}

// Insert a node
BSTNode* Insert(BSTNode* root, int data)
{
    if (root == NULL)
    {
        BSTNode* newNode = new BSTNode;
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    return root;
}

// Display BST using inorder traversal
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

int main()
{
    BSTNode* root = NULL;

    root = Insert(root, 50);
    root = Insert(root, 30);
    root = Insert(root, 70);
    root = Insert(root, 20);
    root = Insert(root, 40);
    root = Insert(root, 60);
    root = Insert(root, 80);

    cout << "Original BST: ";
    Inorder(root);

    root = Delete(root, 30);

    cout << "\nAfter deleting 30: ";
    Inorder(root);

    return 0;
}
