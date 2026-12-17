//galexy multiplex
#include<iostream>
using namespace std;

#define ROWS 8
#define SEATS 8

struct Node
{
    int seat;
    Node *next,*prev;
};

Node *head[ROWS];

Node* createNode(int seat)
{
    Node *newNode=new Node;
    newNode->seat=seat;
    newNode->next=newNode;
    newNode->prev=newNode;
    return newNode;
}

void insertSeat(int row,int seat)
{
    Node *newNode=createNode(seat);

    if(head[row]==NULL)
        head[row]=newNode;
    else
    {
        Node *last=head[row]->prev;
        newNode->next=head[row];
        newNode->prev=last;
        last->next=newNode;
        head[row]->prev=newNode;
    }
}

void createSeats()
{
    int booked[ROWS][SEATS]=
    {
        {0,1,0,0,1,0,0,0},
        {0,0,1,0,0,0,1,0},
        {1,0,0,0,0,1,0,0},
        {0,0,0,1,0,0,0,1},
        {0,1,0,0,0,0,1,0},
        {0,0,1,0,1,0,0,0},
        {1,0,0,0,0,0,1,0},
        {0,0,0,1,0,0,0,1}
    };

    for(int i=0;i<ROWS;i++)
    {
        head[i]=NULL;
        for(int j=0; j<SEATS; j++)
        {
            if(booked[i][j]==0)
                insertSeat(i,j+1);
        }
    }
}

void displaySeats()
{
    for(int i=0; i<ROWS; i++)
    {
        cout<<"Row "<<i+1<<": ";
        if(head[i]==NULL)
            cout<<"No seats available";
        else
        {
            Node *temp=head[i];
            do
            {
                cout<<temp->seat<<" ";
                temp=temp->next;
            }while(temp!=head[i]);
        }
        cout<<endl;
    }
}

Node* findSeat(int row,int seat)
{
    if(head[row]==NULL)
        return NULL;

    Node *temp=head[row];
    do
    {
        if(temp->seat==seat)
            return temp;
        temp=temp->next;
    }while(temp!=head[row]);

    return NULL;
}

void bookSeat()
{
    int row,seat;
    cout<<"Enter row (1-8): ";
    cin>>row;
    cout<<"Enter seat (1-8): ";
    cin>>seat;

    if(row<1||row>8||seat<1||seat>8)
    {
        cout<<"Invalid row or seat number.\n";
        return;
    }

    Node *temp=findSeat(row-1,seat);

    if(temp==NULL)
    {
        cout<<"Seat already booked.\n";
        return;
    }

    if(temp->next==temp)
        head[row-1]=NULL;
    else
    {
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;

        if(temp==head[row-1])
            head[row-1]=temp->next;
    }

    delete temp;
    cout<<"Seat booked successfully.\n";
}

void cancelSeat()
{
    int row,seat;
    cout<<"Enter row (1-8): ";
    cin>>row;
    cout<<"Enter seat (1-8): ";
    cin>>seat;

    if(row<1||row>8||seat<1||seat>8)
    {
        cout<<"Invalid row or seat number.\n";
        return;
    }

    if(findSeat(row-1,seat)!=NULL)
    {
        cout<<"Seat is already available.\n";
        return;
    }

    insertSeat(row-1,seat);
    cout<<"Booking cancelled successfully.\n";
}

int main()
{
    int choice;
    createSeats();

    do
    {
        cout<<"\n--- GALAXY MULTIPLEX ---\n";
        cout<<"1. Display available seats\n";
        cout<<"2. Book a seat\n";
        cout<<"3. Cancel a booking\n";
        cout<<"0. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                displaySeats();
                break;
            case 2:
                bookSeat();
                break;
            case 3:
                cancelSeat();
                break;
            case 0:
                cout<<"Thank you!\n";
                break;
            default:
                cout<<"Invalid choice.\n";
        }
    }while(choice!=0);

    return 0;
}
