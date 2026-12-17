//in pre post
#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

// Insert node in BST (nonrecursive)
Node* insert(Node* root, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    if(root == NULL)
    {
        return newNode;
    }

    Node* temp = root;

    while(true)
    {
        if(value < temp->data)
        {
            if(temp->left == NULL)
            {
                temp->left = newNode;
                break;
            }
            temp = temp->left;
        }
        else if(value > temp->data)
        {
            if(temp->right == NULL)
            {
                temp->right = newNode;
                break;
            }
            temp = temp->right;
        }
        else
        {
            delete newNode;
            break;
        }
    }

    return root;
}

// Nonrecursive Inorder Traversal
void inorder(Node* root)
{
    stack<Node*> s;
    Node* temp = root;

    while(temp != NULL || !s.empty())
    {
        while(temp != NULL)
        {
            s.push(temp);
            temp = temp->left;
        }

        temp = s.top();
        s.pop();

        cout << temp->data << " ";

        temp = temp->right;
    }
}

// Nonrecursive Preorder Traversal
void preorder(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    stack<Node*> s;
    s.push(root);

    while(!s.empty())
    {
        Node* temp = s.top();
        s.pop();

        cout << temp->data << " ";

        if(temp->right != NULL)
        {
            s.push(temp->right);
        }

        if(temp->left != NULL)
        {
            s.push(temp->left);
        }
    }
}

// Count Leaf Nodes (Nonrecursive)
int countLeaf(Node* root)
{
    if(root == NULL)
    {
        return 0;
    }

    int count = 0;
    stack<Node*> s;
    s.push(root);

    while(!s.empty())
    {
        Node* temp = s.top();
        s.pop();

        if(temp->left == NULL && temp->right == NULL)
        {
            count++;
        }

        if(temp->left != NULL)
        {
            s.push(temp->left);
        }

        if(temp->right != NULL)
        {
            s.push(temp->right);
        }
    }

    return count;
}

// Mirror Image (Nonrecursive)
void mirror(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    stack<Node*> s;
    s.push(root);

    while(!s.empty())
    {
        Node* temp = s.top();
        s.pop();

        Node* t = temp->left;
        temp->left = temp->right;
        temp->right = t;

        if(temp->left != NULL)
        {
            s.push(temp->left);
        }

        if(temp->right != NULL)
        {
            s.push(temp->right);
        }
    }
}

int main()
{
    Node* root = NULL;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;
        root = insert(root, value);
    }

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nPreorder Traversal: ";
    preorder(root);

    cout << "\nTotal Leaf Nodes: " << countLeaf(root);

    mirror(root);

    cout << "\nInorder after Mirror: ";
    inorder(root);

    return 0;
}
