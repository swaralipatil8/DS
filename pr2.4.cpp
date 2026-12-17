//polynomial add
#include<iostream>
using namespace std;

struct Node
{
    int coeff;
    int exp;
    Node *next;
};

Node* createNode(int coeff, int exp)
{
    Node *newNode = new Node;
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;
    return newNode;
}

void insert(Node *&head, int coeff, int exp)
{
    Node *newNode = createNode(coeff, exp);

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

void display(Node *head)
{
    Node *temp = head;

    while(temp != NULL)
    {
        cout << temp->coeff << "x^" << temp->exp;

        if(temp->next != NULL)
        {
            cout << " + ";
        }

        temp = temp->next;
    }

    cout << endl;
}

Node* addPolynomial(Node *p1, Node *p2)
{
    Node *result = NULL;

    while(p1 != NULL && p2 != NULL)
    {
        if(p1->exp == p2->exp)
        {
            int sum = p1->coeff + p2->coeff;

            if(sum != 0)
            {
                insert(result, sum, p1->exp);
            }

            p1 = p1->next;
            p2 = p2->next;
        }
        else if(p1->exp > p2->exp)
        {
            insert(result, p1->coeff, p1->exp);
            p1 = p1->next;
        }
        else
        {
            insert(result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    while(p1 != NULL)
    {
        insert(result, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    while(p2 != NULL)
    {
        insert(result, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return result;
}

int main()
{
    Node *p1 = NULL;
    Node *p2 = NULL;
    Node *result = NULL;

    int n, coeff, exp;

    cout << "Enter number of terms in first polynomial: ";
    cin >> n;

    cout << "Enter coefficient and exponent in descending order:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> coeff >> exp;
        insert(p1, coeff, exp);
    }

    cout << "\nEnter number of terms in second polynomial: ";
    cin >> n;

    cout << "Enter coefficient and exponent in descending order:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> coeff >> exp;
        insert(p2, coeff, exp);
    }

    cout << "\nFirst Polynomial: ";
    display(p1);

    cout << "Second Polynomial: ";
    display(p2);

    result = addPolynomial(p1, p2);

    cout << "Addition of Polynomials: ";
    display(result);

    return 0;
}
