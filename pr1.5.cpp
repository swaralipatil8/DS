//merge
#include<iostream>
using namespace std;

struct Employee
{
    int height, weight;
    float avg;
};

Employee e[100], temp[100];

void merge(int low, int mid, int high)
{
    int i=low, j=mid+1, k=low;

    while(i<=mid && j<=high)
    {
        if(e[i].avg <= e[j].avg)
        {
            temp[k]=e[i];
            i++;
        }
        else
        {
            temp[k]=e[j];
            j++;
        }
        k++;
    }

    while(i<=mid)
    {
        temp[k]=e[i];
        i++;
        k++;
    }

    while(j<=high)
    {
        temp[k]=e[j];
        j++;
        k++;
    }

    for(i=low; i<=high; i++)
    {
        e[i]=temp[i];
    }
}

void mergeSort(int low, int high)
{
    if(low<high)
    {
        int mid=(low+high)/2;

        mergeSort(low, mid);
        mergeSort(mid+1, high);

        merge(low, mid, high);
    }
}

int main()
{
    int n;

    cout<<"Enter number of employees: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cout<<"Enter height and weight: ";
        cin>>e[i].height>>e[i].weight;

        e[i].avg=(e[i].height+e[i].weight)/2.0;
    }

    mergeSort(0, n-1);

    cout<<"\nEmployees in ascending order:\n";

    for(int i=0; i<n; i++)
    {
        cout<<"Height: "<<e[i].height
            <<" Weight: "<<e[i].weight
            <<" Average: "<<e[i].avg<<endl;
    }

    return 0;
}
