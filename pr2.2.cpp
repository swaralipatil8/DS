//appointment
#include<iostream>
using namespace std;

#define START 540
#define END 1020
#define MIN 30
#define MAX 120

struct Node
{
    int start, end;
    Node *next;
};

Node *head = NULL;
void sortAppointments();

Node* createNode(int start, int end)
{
    Node *newNode = new Node;
    newNode->start = start;
    newNode->end = end;
    newNode->next = NULL;
    return newNode;
}

bool checkAvailable(int start, int end)
{
    Node *temp = head;

    while(temp != NULL)
    {
        if(start < temp->end && end > temp->start)
        {
            return false;
        }
        temp = temp->next;
    }

    return true;
}

void insertAppointment(int start, int end)
{
    Node *newNode = createNode(start, end);
    newNode->next = head;
    head = newNode;
}

void displayTime(int time)
{
    cout << time / 60 << ":";
    if(time % 60 < 10)
    {
        cout << "0";
    }
    cout << time % 60;
}

void displayAppointments()
{
    Node *temp = head;

    cout << "\nAppointments:\n";

    while(temp != NULL)
    {
        displayTime(temp->start);
        cout << " - ";
        displayTime(temp->end);
        cout << endl;

        temp = temp->next;
    }
}

void displayAvailable()
{
    sortAppointments();

    int current = START;
    Node *temp = head;

    cout << "\nAvailable Slots:\n";

    while(temp != NULL)
    {
        if(temp->start - current >= MIN)
        {
            displayTime(current);
            cout << " - ";
            displayTime(temp->start);
            cout << endl;
        }

        current = temp->end;
        temp = temp->next;
    }

    if(END - current >= MIN)
    {
        displayTime(current);
        cout << " - ";
        displayTime(END);
        cout << endl;
    }
}

void bookAppointment()
{
    int h, m, duration;

    cout << "Enter start hour: ";
    cin >> h;
    cout << "Enter start minute: ";
    cin >> m;
    cout << "Enter duration: ";
    cin >> duration;

    if(h < 9 || h > 16 || m < 0 || m > 59)
    {
        cout << "Invalid time.\n";
        return;
    }

    int start = h * 60 + m;
    int end = start + duration;

    if(duration < MIN || duration > MAX || end > END)
    {
        cout << "Invalid duration or time.\n";
        return;
    }

    if(checkAvailable(start, end))
    {
        insertAppointment(start, end);
        cout << "Appointment booked.\n";
    }
    else
    {
        cout << "Time slot not available.\n";
    }
}

void cancelAppointment()
{
    int h, m;

    cout << "Enter appointment start hour: ";
    cin >> h;
    cout << "Enter minute: ";
    cin >> m;

    if(h < 0 || h > 23 || m < 0 || m > 59)
    {
        cout << "Invalid time.\n";
        return;
    }

    int start = h * 60 + m;

    Node *temp = head;
    Node *prev = NULL;

    while(temp != NULL && temp->start != start)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        cout << "Appointment not found.\n";
        return;
    }

    if(prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    delete temp;
    cout << "Appointment cancelled.\n";
}

void sortAppointments()
{
    Node *current, *prev, *nextNode;
    bool swapped;

    if(head == NULL)
    {
        return;
    }

    do
    {
        swapped = false;
        current = head;
        prev = NULL;

        while(current->next != NULL)
        {
            nextNode = current->next;

            if(current->start > nextNode->start)
            {
                current->next = nextNode->next;
                nextNode->next = current;

                if(prev == NULL)
                {
                    head = nextNode;
                }
                else
                {
                    prev->next = nextNode;
                }

                prev = nextNode;
                swapped = true;
            }
            else
            {
                prev = current;
                current = current->next;
            }
        }

    }while(swapped);

    cout << "Appointments sorted.\n";
}

int main()
{
    int choice;

    // Initially create some appointments
    insertAppointment(720, 780);
    insertAppointment(600, 660);
    insertAppointment(840, 900);

    do
    {
        cout << "\n1. Display available slots";
        cout << "\n2. Book appointment";
        cout << "\n3. Cancel appointment";
        cout << "\n4. Display appointments";
        cout << "\n5. Sort appointments";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                displayAvailable();
                break;
            }
            case 2:
            {
                bookAppointment();
                break;
            }
            case 3:
            {
                cancelAppointment();
                break;
            }
            case 4:
            {
                displayAppointments();
                break;
            }
            case 5:
            {
                sortAppointments();
                break;
            }
            case 0:
            {
                cout << "Thank you!";
                break;
            }
            default:
            {
                cout << "Invalid choice.";
            }
        }

    }while(choice != 0);

    return 0;
}
