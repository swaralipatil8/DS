//hashing with chaining without replacement
#include<iostream>
using namespace std;

#define SIZE 10

struct Faculty
{
    int id;
    string name;
    string department;
    int link;
};

Faculty table[SIZE];
bool occupied[SIZE] = {false};
int head[SIZE];

int hashFunction(int id)
{
    return id % SIZE;
}

void initialize()
{
    for(int i = 0; i < SIZE; i++)
    {
        head[i] = -1;
        table[i].link = -1;
    }
}

int searchPosition(int id)
{
    int index = hashFunction(id);
    int temp = head[index];

    while(temp != -1)
    {
        if(table[temp].id == id)
        {
            return temp;
        }

        temp = table[temp].link;
    }

    return -1;
}

void insertFaculty(int id, string name, string department)
{
    int index = hashFunction(id);

    if(searchPosition(id) != -1)
    {
        cout << "Faculty ID already exists.\n";
        return;
    }

    // Find an empty position using linear probing
    int position = index;
    int i = 0;

    while(i < SIZE && occupied[position])
    {
        position = (position + 1) % SIZE;
        i++;
    }

    if(i == SIZE)
    {
        cout << "Hash table is full.\n";
        return;
    }

    // Insert the faculty record
    table[position].id = id;
    table[position].name = name;
    table[position].department = department;
    table[position].link = -1;

    occupied[position] = true;

    // Connect the record to its hash chain
    if(head[index] == -1)
    {
        head[index] = position;
    }
    else
    {
        int temp = head[index];

        while(table[temp].link != -1)
        {
            temp = table[temp].link;
        }

        table[temp].link = position;
    }

    cout << "Faculty record inserted at index "
         << position << endl;
}

void searchFaculty(int id)
{
    int position = searchPosition(id);

    if(position == -1)
    {
        cout << "Faculty not found.\n";
    }
    else
    {
        cout << "\nFaculty Found!\n";
        cout << "ID: " << table[position].id << endl;
        cout << "Name: " << table[position].name << endl;
        cout << "Department: "
             << table[position].department << endl;
    }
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
                 << table[i].department
                 << " Link = " << table[i].link;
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
    int n, id;
    string name, department;

    initialize();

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
