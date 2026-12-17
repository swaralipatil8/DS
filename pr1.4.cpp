//quick


#include<iostream>
using namespace std;

int a[100];

int partition(int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;
    int temp;

    while(i <= j)
    {
        while(i <= high && a[i] <= pivot)
        {
            i++;
        }

        while(j >= low && a[j] > pivot)
        {
            j--;
        }

        if(i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}

void quickSort(int low, int high)
{
    if(low < high)
    {
        int p = partition(low, high);

        quickSort(low, p-1);
        quickSort(p+1, high);
    }
}

int main()
{
    int n;

    cout<<"Enter number of students: ";
    cin>>n;

    cout<<"Enter marks:\n";

    for(int i = 0; i < n; i++)
    {
        cin>>a[i];
    }

    quickSort(0, n-1);

    cout<<"Sorted marks:\n";

    for(int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }

    cout<<"\nMinimum marks = "<<a[0];
    cout<<"\nMaximum marks = "<<a[n-1];

    return 0;
}
