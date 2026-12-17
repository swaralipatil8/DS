//stock price
#include<iostream>
using namespace std;

struct Node
{
    int price;
    Node *next;
};

Node *top = NULL;

void record(int price)
{
    Node *newNode = new Node;
    newNode->price = price;
    newNode->next = top;

    top = newNode;

    cout << "Stock price recorded successfully.\n";
}

bool isEmpty()
{
    return top == NULL;
}

int remove()
{
    if(isEmpty())
    {
        cout << "Stack is empty.\n";
        return -1;
    }

    Node *temp = top;
    int price = temp->price;

    top = top->next;

    delete temp;

    return price;
}

int latest()
{
    if(isEmpty())
    {
        cout << "No stock prices recorded.\n";
        return -1;
    }

    return top->price;
}

void display()
{
    if(isEmpty())
    {
        cout << "No stock prices recorded.\n";
        return;
    }

    Node *temp = top;

    cout << "\nStock Price History (Latest First):\n";

    while(temp != NULL)
    {
        cout << temp->price << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main()
{
    int choice, price;

    do
    {
        cout << "\n--- Stock Price Tracker ---";
        cout << "\n1. Record Stock Price";
        cout << "\n2. Remove Latest Price";
        cout << "\n3. View Latest Price";
        cout << "\n4. Check if Stack is Empty";
        cout << "\n5. Display Price History";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                cout << "Enter stock price: ";
                cin >> price;
                record(price);
                break;
            }

            case 2:
            {
                price = remove();

                if(price != -1)
                {
                    cout << "Removed stock price: " << price << endl;
                }

                break;
            }

            case 3:
            {
                price = latest();

                if(price != -1)
                {
                    cout << "Latest stock price: " << price << endl;
                }

                break;
            }

            case 4:
            {
                if(isEmpty())
                {
                    cout << "Stack is empty.\n";
                }
                else
                {
                    cout << "Stack is not empty.\n";
                }

                break;
            }

            case 5:
            {
                display();
                break;
            }

            case 0:
            {
                cout << "Thank you!\n";
                break;
            }

            default:
            {
                cout << "Invalid choice.\n";
            }
        }

    }while(choice != 0);

    return 0;
}
