// insert node at head linked list

#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

node *createnode(int data, node *next)
{
    node *n;
    n = new node;
    n->data = data;
    n->next = next;
    return n;
}

void traverse(node *head)
{
    node *ptr;
    ptr = head;
    while (ptr != NULL)
    {
        cout << "Data: " << ptr->data << endl;
        ptr = ptr->next;
    }
}

node *inserthead(node *head, int data)
{
    node *n;
    n = new node;
    n->data = data;
    n->next = head;
    return n;
}

int main()
{
    node *head, *n1, *n2, *n3, *tail;
    tail = createnode(90, NULL);
    n3 = createnode(900, tail);
    n2 = createnode(88, n3);
    n1 = createnode(22, n2);
    head = createnode(999, n1);

    cout << "Before inserting:\n";
    traverse(head);

    head = inserthead(head, 9090);

    cout << "\nAfter inserting:\n";
    traverse(head);

    return 0;
}