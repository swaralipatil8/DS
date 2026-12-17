//using MIN heap
#include <iostream>
#include <algorithm>
using namespace std;

int A[100];
int n = 0;

// Insert an element
void insert(int value)
{
    int i = n;
    A[i] = value;
    n++;

    while(i > 0)
    {
        int parent = (i - 1) / 2;

        if(A[i] < A[parent])
        {
            swap(A[i], A[parent]);
            i = parent;
        }
        else
        {
            break;
        }
    }

    cout << "Element inserted successfully";
}

// Delete root element
void deleteRoot()
{
    if(n == 0)
    {
        cout << "Heap is empty";
        return;
    }

    cout << "Deleted element: " << A[0];

    A[0] = A[n - 1];
    n--;

    int i = 0;

    while(2 * i + 1 < n)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = left;

        if(right < n && A[right] < A[left])
        {
            smallest = right;
        }

        if(A[i] > A[smallest])
        {
            swap(A[i], A[smallest]);
            i = smallest;
        }
        else
        {
            break;
        }
    }
}

// Display heap elements
void display()
{
    if(n == 0)
    {
        cout << "Heap is empty";
        return;
    }

    cout << "Heap elements: ";

    for(int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
}

// Find maximum element
void findMaximum()
{
    if(n == 0)
    {
        cout << "Heap is empty";
        return;
    }

    int maxValue = A[0];

    for(int i = 1; i < n; i++)
    {
        if(A[i] > maxValue)
        {
            maxValue = A[i];
        }
    }

    cout << "Maximum element: " << maxValue;
}

int main()
{
    int choice, value;

    do
    {
        cout << "\n\n--- MIN HEAP MENU ---";
        cout << "\n1. Insert an element";
        cout << "\n2. Delete root element";
        cout << "\n3. Display heap";
        cout << "\n4. Find maximum element";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                if(n == 100)
                {
                    cout << "Heap is full";
                }
                else
                {
                    cout << "Enter value: ";
                    cin >> value;
                    insert(value);
                }
                break;

            case 2:
                deleteRoot();
                break;

            case 3:
                display();
                break;

            case 4:
                findMaximum();
                break;

            case 5:
                cout << "Exiting program";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 5);

    return 0;
}
