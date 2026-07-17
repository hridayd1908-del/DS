#include <iostream>
#include <cstdlib>
using namespace std;

struct node
{
    int data;
    node *next;
};

node *head = NULL;

// Insert at beginning
void atbegin(int n)
{
    node *newnode = new node;
    newnode->data = n;
    newnode->next = head;
    head = newnode;

    cout << "\nNode inserted at Beginning";
}

// Append at end
void append(int n)
{
    node *newnode = new node;
    newnode->data = n;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }

    cout << "\nNode Appended at End";
}

// Delete a node by value
bool deldata(int num)
{
    node *temp = head;
    node *prev = NULL;

    while (temp != NULL)
    {
        if (temp->data == num)
        {
            if (temp == head)
            {
                head = temp->next;
            }
            else
            {
                prev->next = temp->next;
            }

            delete temp;
            return true;
        }

        prev = temp;
        temp = temp->next;
    }

    return false;
}

// Display the list
void display()
{
    if (head == NULL)
    {
        cout << "\nList is Empty";
        return;
    }

    node *temp = head;

    cout << "\nList Contains:\n";

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    int n, ch;

    while (1)
    {
        cout << "\n\n1. Insert At Beginning";
        cout << "\n2. Append";
        cout << "\n3. Delete";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter your Choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter Data: ";
            cin >> n;
            atbegin(n);
            break;

        case 2:
            cout << "Enter Data: ";
            cin >> n;
            append(n);
            break;

        case 3:
            if (head == NULL)
            {
                cout << "List is Empty\n";
            }
            else
            {
                cout << "Enter data to delete: ";
                cin >> n;

                if (deldata(n))
                    cout << "Node Deleted Successfully";
                else
                    cout << n << " not found in the list";
            }
            break;

        case 4:
            display();
            break;

        case 5:
            exit(0);

        default:
            cout << "Wrong Choice";
        }
    }

    return 0;
}

