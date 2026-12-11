
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void display(Node* head)
{
    if (head == NULL)
    {
        cout << "NULL" << endl;
        return;
    }

    cout << head->data << " ";
    display(head->next);
}

Node* insertBeginning(Node* head, int value)
{
    return new Node{ value, head };
}

Node* insertEnd(Node* head, int value)
{
    if (head == NULL)
        return new Node{ value, NULL };

    head->next = insertEnd(head->next, value);
    return head;
}

Node* insertPosition(Node* head, int value, int pos)
{
    if (pos <= 0)
        return head;

    if (pos == 1)
        return new Node{ value, head };

    if (head == NULL)
        return head;

    head->next = insertPosition(head->next, value, pos - 1);
    return head;
}

Node* deleteValue(Node* head, int value)
{
    if (head == NULL)
        return NULL;

    if (head->data == value)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deleteValue(head->next, value);
    return head;
}

Node* deletePosition(Node* head, int pos)
{
    if (head == NULL || pos <= 0)
        return head;

    if (pos == 1)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deletePosition(head->next, pos - 1);
    return head;
}

int search(Node* head, int value, int pos = 1)
{
    if (head == NULL)
        return -1;

    if (head->data == value)
        return pos;

    return search(head->next, value, pos + 1);
}

int main()
{
    Node* head = NULL;

    cout << "Insert at beginning:" << endl;
    head = insertBeginning(head, 10);
    display(head);

    cout << "Insert at end:" << endl;
    head = insertEnd(head, 20);
    display(head);

    cout << "Insert at end:" << endl;
    head = insertEnd(head, 30);
    display(head);

    cout << "Insert at position 2:" << endl;
    head = insertPosition(head, 15, 2);
    display(head);

    cout << "Delete value 20:" << endl;
    head = deleteValue(head, 20);
    display(head);

    cout << "Delete position 2:" << endl;
    head = deletePosition(head, 2);
    display(head);

    int result = search(head, 30);

    if (result != -1)
        cout << "Value found at position: " << result << endl;
    else
        cout << "Value not found." << endl;

    return 0;
}
