//heap sort 
#include <iostream>
#include <algorithm>
using namespace std;

int A[100];
int comparisons = 0;
int swaps = 0;
int n;

// Heapify to maintain Max Heap
void heapify(int size, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < size)
    {
        comparisons++;

        if(A[left] > A[largest])
        {
            largest = left;
        }
    }

    if(right < size)
    {
        comparisons++;

        if(A[right] > A[largest])
        {
            largest = right;
        }
    }

    if(largest != i)
    {
        swap(A[i], A[largest]);
        swaps++;

        heapify(size, largest);
    }
}

// Build Max Heap
void buildHeap()
{
    for(int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(n, i);
    }
}

// Display array
void display(int start, int end)
{
    for(int i = start; i <= end; i++)
    {
        cout << A[i] << " ";
    }
}

// Heap Sort
void heapSort()
{
    buildHeap();

    cout << "\nMax Heap: ";
    display(0, n - 1);

    for(int i = n - 1; i > 0; i--)
    {
        swap(A[0], A[i]);
        swaps++;

        heapify(i, 0);

        cout << "\nPass: ";
        display(0, i - 1);

        cout << " | Sorted: ";
        display(i, n - 1);
    }

    cout << "\n\nSorted Array: ";
    display(0, n - 1);

    cout << "\nTotal Comparisons: " << comparisons;
    cout << "\nTotal Swaps: " << swaps;
}

int main()
{
    

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 1 || n > 100)
    {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> A[i];
    }

    heapSort();

    return 0;
}
