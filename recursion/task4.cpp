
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
        return;

    cout << head->data << " ";
    display(head->next);
}

int main()
{
    Node* head = new Node{ 10, NULL };
    head->next = new Node{ 20, NULL };
    head->next->next = new Node{ 30, NULL };
    head->next->next->next = new Node{ 40, NULL };

    cout << "Linked List: ";
    display(head);

    cout << endl;

    return 0;
}
