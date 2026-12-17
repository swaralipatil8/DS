//linear probing method
#include<iostream>
using namespace std;

#define SIZE 10

struct Faculty
{
    int id;
    string name;
    string department;
};

Faculty table[SIZE];
bool occupied[SIZE] = {false};

int hashFunction(int id)
{
    return id % SIZE;
}

void insertFaculty(int id, string name, string department)
{
    int index = hashFunction(id);
    int i = 0;

    while(i < SIZE)
    {
        int position = (index + i) % SIZE;

        if(occupied[position] == false)
        {
            table[position].id = id;
            table[position].name = name;
            table[position].department = department;

            occupied[position] = true;

            cout << "Faculty record inserted at index "
                 << position << endl;
            return;
        }

        i++;
    }

    cout << "Hash table is full.\n";
}

void searchFaculty(int id)
{
    int index = hashFunction(id);
    int i = 0;

    while(i < SIZE)
    {
        int position = (index + i) % SIZE;

        if(occupied[position] == false)
        {
            cout << "Faculty not found.\n";
            return;
        }

        if(table[position].id == id)
        {
            cout << "\nFaculty Found!\n";
            cout << "ID: " << table[position].id << endl;
            cout << "Name: " << table[position].name << endl;
            cout << "Department: "
                 << table[position].department << endl;
            return;
        }

        i++;
    }

    cout << "Faculty not found.\n";
}

void displayTable()
{
    cout << "\nHash Table:\n";

    for(int i = 0; i < SIZE; i++)
    {
        cout << i << " : ";

        if(occupied[i])
        {
            cout << table[i].id << " "
                 << table[i].name << " "
                 << table[i].department;
        }
        else
        {
            cout << "Empty";
        }

        cout << endl;
    }
}

int main()
{
    int n, id, choice;
    string name, department;

    cout << "Enter number of faculty records: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter Faculty ID: ";
        cin >> id;

        cout << "Enter Faculty Name: ";
        cin >> name;

        cout << "Enter Department: ";
        cin >> department;

        insertFaculty(id, name, department);
    }

    displayTable();

    cout << "\nEnter Faculty ID to search: ";
    cin >> id;

    searchFaculty(id);

    return 0;
}
