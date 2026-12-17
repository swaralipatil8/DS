//basic string operations

#include<iostream>
using namespace std;

int main()
{
    char s1[100] , s2[100] , copy[100];
    int length=0,i;


    cout<<"enter s1:";
    cin>>s1;

    cout<<"enter s2:";
    cin>>s2;


    for(i=0 ; s1[i]!='\0' ; i++)
    {
        length++;
    }
    cout<<"length is:"<<length<<endl;



    for(i=0 ; s1[i]!='\0' ; i++)
    {
        copy[i] = s1[i];
    }
    cout<<"copy is:"<<copy<<endl<<endl;



    for(s1[i]='\0'; i>=0 ; i--)
    {
        cout<<s1[i];
    }
    cout<<endl<<endl;


    for(i=0 ; s1[i]!='\0'; i++)
    {

    }

    int j=0;
    while (s2[j]!='\0')
    {
        s1[i] = s2[j];
        i++;
        j++;
    }

    cout<<"concatinated string :"<<s1<<endl;

    return 0;

}