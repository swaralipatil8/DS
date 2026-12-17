//Simple transpose

#include<iostream>
using namespace std;

int main()
{
    int a[10][10], s[100][3], t[100][3];
    int r, c, k=1;

    cout<<"Enter rows and columns: ";
    cin>>r>>c;

    cout<<"Enter matrix elements:\n";

    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            cin>>a[i][j];

            if(a[i][j]!=0)
            {
                s[k][0]=i;
                s[k][1]=j;
                s[k][2]=a[i][j];
                k++;
            }
        }
    }

    // Triplet representation
    s[0][0]=r;
    s[0][1]=c;
    s[0][2]=k-1;

    cout<<"\nTriplet Representation:\n";

    for(int i=0; i<k; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout<<s[i][j]<<" ";
        }
        cout<<endl;
    }

    // Simple Transpose
    t[0][0]=c;
    t[0][1]=r;
    t[0][2]=k-1;

    int p=1;

    for(int col=0; col<c; col++)
    {
        for(int i=1; i<k; i++)
        {
            if(s[i][1]==col)
            {
                t[p][0]=s[i][1];
                t[p][1]=s[i][0];
                t[p][2]=s[i][2];
                p++;
            }
        }
    }

    cout<<"\nTranspose:\n";

    for(int i=0; i<k; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout<<t[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
