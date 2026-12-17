//bst min max
#include <iostream>
#include <queue>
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

void levelDisplay(Node* root)
{
    if(root == NULL)
    {
        cout << "Tree is empty";
        return;
    }

    queue<Node*> q;
    q.push(root);

    while(!q.empty())
    {
        Node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if(temp->left != NULL)
            q.push(temp->left);

        if(temp->right != NULL)
            q.push(temp->right);
    }
}

// Find Minimum
int findMinimum(Node* root)
{
    if(root == NULL)
        return -1;

    while(root->left != NULL)
    {
        root = root->left;
    }

    return root->data;
}

// Find Maximum
int findMaximum(Node* root)
{
    if(root == NULL)
        return -1;

    while(root->right != NULL)
    {
        root = root->right;
    }

    return root->data;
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

    cout << "\nLevel-wise display: ";
    levelDisplay(root);

    if(root != NULL)
    {
        cout << "\nMinimum value: " << findMinimum(root);
        cout << "\nMaximum value: " << findMaximum(root);
    }
    else
    {
        cout << "\nTree is empty";
    }

    return 0;
}
