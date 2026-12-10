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
    n->next = NULL;
    n->data = data;
    return n;
}

void traversal(node *head)
{
    node *ptr = head;
    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
    cout << "\n";
}

node *insertafternode(node *head, node *n, int data)
{
    node *ptr = head;
    node *add;
    add = new node;
    add->data = data;

    while (ptr != n)
    {
        ptr = ptr->next;
    }
    add->next = ptr->next;
    ptr->next = add;
    return head;
}

int main()
{
    node *head, *n1, *n2, *n3, *tail;
    head = createnode(2);
    n1 = createnode(0);
    n2 = createnode(90);
    n3 = createnode(80);
    tail = createnode(33);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = tail;

    cout << "Before insertion:\n";
    traversal(head);

    cout << "After insertion:\n";
    head = insertafternode(head, n3, 99);
    traversal(head);

    return 0;
}