//pizza


#include<iostream>
using namespace std;

#define MAX 5

struct parlour
{
    int arr[MAX];
    int front, rear;
};

void enterOrder(parlour &p)
{
    if((p.rear + 1) % MAX == p.front)
    {
        cout << "Queue is full!" << endl;
    }
    else
    {
        int order;

        cout << "Enter order number: ";
        cin >> order;

        if(p.front == -1)
        {
            p.front = 0;
            p.rear = 0;
        }
        else
        {
            p.rear = (p.rear + 1) % MAX;
        }

        p.arr[p.rear] = order;

        cout << "Order added successfully." << endl;
    }
}

void serveOrder(parlour &p)
{
    if(p.front == -1)
    {
        cout << "There are no orders left!" << endl;
    }
    else
    {
        cout << "Currently serving: " << p.arr[p.front] << endl;

        if(p.front == p.rear)
        {
            p.front = -1;
            p.rear = -1;
        }
        else
        {
            p.front = (p.front + 1) % MAX;
        }

        cout << "Order served." << endl;
    }
}

void displayOrder(parlour p)
{
    if(p.front == -1)
    {
        cout << "There are no orders left." << endl;
    }
    else
    {
        cout << "Pending orders are:" << endl;

        int i = p.front;

        while(true)
        {
            cout << p.arr[i] << endl;

            if(i == p.rear)
            {
                break;
            }

            i = (i + 1) % MAX;
        }
    }
}

int main()
{
    parlour p;

    p.front = -1;
    p.rear = -1;

    int choice;

    do
    {
        cout << "\n--- PIZZA PARLOUR ---" << endl;
        cout << "1. Accept Order" << endl;
        cout << "2. Serve Order" << endl;
        cout << "3. Display Pending Orders" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                enterOrder(p);
                break;

            case 2:
                serveOrder(p);
                break;

            case 3:
                displayOrder(p);
                break;

            case 4:
                cout << "Thank you!" << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while(choice != 4);

    return 0;
}
