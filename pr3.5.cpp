//passenger 

#include<iostream>
using namespace std;

#define MAX 5

string passenger[MAX];
int front = -1, rear = -1;

void insertPassenger()
{
    if(rear == MAX - 1)
    {
        cout << "Queue is full!" << endl;
    }
    else
    {
        string name;

        cout << "Enter passenger name: ";
        cin >> name;

        if(front == -1)
        {
            front = 0;
        }

        rear++;
        passenger[rear] = name;

        cout << "Passenger added successfully." << endl;
    }
}

void displayFront()
{
    if(front == -1)
    {
        cout << "Queue is empty!" << endl;
    }
    else
    {
        cout << "Passenger at front: "
             << passenger[front] << endl;
    }
}

void removePassenger()
{
    if(front == -1)
    {
        cout << "Queue is empty!" << endl;
    }
    else
    {
        cout << "Passenger removed: "
             << passenger[front] << endl;

        if(front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front++;
        }
    }
}

int countPassengers()
{
    if(front == -1)
    {
        return 0;
    }

    return rear - front + 1;
}

int main()
{
    int choice;

    do
    {
        cout << "\n--- TICKET AGENT QUEUE ---" << endl;
        cout << "1. Insert Passenger" << endl;
        cout << "2. Display Front Passenger" << endl;
        cout << "3. Remove Passenger" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                insertPassenger();
                break;

            case 2:
                displayFront();
                break;

            case 3:
                removePassenger();
                break;

            case 4:
                cout << "Total passengers left: "
                     << countPassengers() << endl;
                cout << "Thank you!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}
