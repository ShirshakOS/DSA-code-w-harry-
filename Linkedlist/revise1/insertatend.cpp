#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

node *createnode(int data)
{
    node *n;
    n = new node;
    n->data = data;
    n->next = NULL;
    return n;
}

void traverse(node *head)
{
    node *ptr = head;
    while (ptr != NULL)
    {
        cout << "Data: " << ptr->data << endl;
        ptr = ptr->next;
    }
}

node *insertatend(node *head, int data)
{
    node *ptr = head;

    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    node *n;
    n = new node;
    n->data = data;
    ptr->next = n;
    n->next = NULL;
    return head;
}

int main()
{
    node *head, *n1, *n2;
    head = createnode(90);
    n1 = createnode(92);
    n2 = createnode(89);
    head->next = n1;
    n1->next = n2;
    n2->next = NULL;

    cout << "Before insertion:\n";
    traverse(head);

    head = insertatend(head, 999);

    cout << "\nAfter insertion:\n";
    traverse(head);

    return 0;
}