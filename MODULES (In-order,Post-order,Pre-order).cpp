===============IN-ORDER MODULE===============
 
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
       Inorder(root->left);
       cout << root->data << " ";
       Inorder(root->right);
    }
    
===============PRE-ORDER MODULE===============

void Preorder(BSTNode* root )
{
	if(root!=NULL)
	{
	  cout<< root->data << "";
	  Preorder(root->left);
	  Preorder(root->right)	
	}
}

===============POST-ORDER MODULE===============

void Postorder(BSTNode* root)
{
	if(root!=NULL)
	{
		(root->left);
		(root->right);
		cout<< root->data <<"";
	}
}
