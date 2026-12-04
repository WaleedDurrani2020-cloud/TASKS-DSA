#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new node
BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a node into BST
BSTNode* Insert(BSTNode* root, int data)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        root = CreateNode(data);
    }

    // If data is smaller, insert into left subtree
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }

    // If data is greater, insert into right subtree
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    // If data is equal, do not insert (duplicates not allowed)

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

void Preorder(BSTNode* root )
{
	if(root!=NULL)
	{
	  cout<< root->data << "";
	  Preorder(root->left);
	  Preorder(root->right);
	}
}

void Postorder(BSTNode* root)
{
	if(root!=NULL)
	{
		(root->left);
		(root->right);
		cout<< root->data <<"";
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

    cout << "BST Inorder Traversal: ";
    Inorder(root);
    
    cout<< "\nBST Preorder Traversal:";
    Preorder(root);
    
    cout<< "\nBST Postorder Traversal:";
    Postorder(root);
    

    return 0;
}
