//bst mirror and all

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

Node* create()
{
    return NULL;
}

Node* insert(Node* root, int value)
{
    if(root == NULL)
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;

        return newNode;
    }

    if(value < root->data)
        root->left = insert(root->left, value);

    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Count total nodes
int countNodes(Node* root)
{
    if(root == NULL)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Calculate height
int height(Node* root)
{
    if(root == NULL)
        return 0;

    int l = height(root->left);
    int r = height(root->right);

    if(l > r)
        return l + 1;
    else
        return r + 1;
}

// Mirror image
void mirror(Node* root)
{
    if(root == NULL)
        return;

    Node* temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
}

// Inorder display
void display(Node* root)
{
    if(root == NULL)
        return;

    display(root->left);
    cout << root->data << " ";
    display(root->right);
}

int main()
{
    Node* root = create();

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;

        root = insert(root, value);
    }

    cout << "\nTotal number of nodes: " << countNodes(root);

    cout << "\nHeight of BST: " << height(root);

    cout << "\nInorder before mirror: ";
    display(root);

    mirror(root);

    cout << "\nInorder after mirror: ";
    display(root);

    return 0;
}
