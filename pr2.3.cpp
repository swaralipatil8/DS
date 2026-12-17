//football and cricket
#include<iostream>
using namespace std;

struct Node
{
    int roll;
    Node *next;
};

Node* createNode(int roll)
{
    Node *newNode = new Node;
    newNode->roll = roll;
    newNode->next = NULL;
    return newNode;
}

void insert(Node *&head, int roll)
{
    Node *newNode = createNode(roll);

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

bool search(Node *head, int roll)
{
    Node *temp = head;

    while(temp != NULL)
    {
        if(temp->roll == roll)
        {
            return true;
        }

        temp = temp->next;
    }

    return false;
}

void intersection(Node *A, Node *B)
{
    cout << "\nStudents who like both sports: ";

    Node *temp = A;
    bool found = false;

    while(temp != NULL)
    {
        if(search(B, temp->roll))
        {
            cout << temp->roll << " ";
            found = true;
        }

        temp = temp->next;
    }

    if(!found)
    {
        cout << "None";
    }
}

void symmetricDifference(Node *A, Node *B)
{
    cout << "\nStudents who like either sport but not both: ";

    Node *temp = A;
    bool found = false;

    while(temp != NULL)
    {
        if(!search(B, temp->roll))
        {
            cout << temp->roll << " ";
            found = true;
        }

        temp = temp->next;
    }

    temp = B;

    while(temp != NULL)
    {
        if(!search(A, temp->roll))
        {
            cout << temp->roll << " ";
            found = true;
        }

        temp = temp->next;
    }

    if(!found)
    {
        cout << "None";
    }
}

int countNeither(Node *A, Node *B, int total)
{
    int count = 0;

    for(int i = 1; i <= total; i++)
    {
        if(!search(A, i) && !search(B, i))
        {
            count++;
        }
    }

    return count;
}

int main()
{
    Node *A = NULL;
    Node *B = NULL;

    int total, n, roll;

    cout << "Enter total number of students: ";
    cin >> total;

    cout << "\nEnter number of Cricket students: ";
    cin >> n;

    cout << "Enter roll numbers: ";

    for(int i = 0; i < n; i++)
    {
        cin >> roll;
        insert(A, roll);
    }

    cout << "\nEnter number of Football students: ";
    cin >> n;

    cout << "Enter roll numbers: ";

    for(int i = 0; i < n; i++)
    {
        cin >> roll;
        insert(B, roll);
    }

    intersection(A, B);

    symmetricDifference(A, B);

    cout << "\nNumber of students who like neither sport: ";
    cout << countNeither(A, B, total);

    return 0;
}
