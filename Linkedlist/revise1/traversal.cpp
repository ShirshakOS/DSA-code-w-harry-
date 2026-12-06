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
    node *ptr;
    ptr = head;
    while (ptr != NULL) // run until ptr is not null that means run until the end of linked list is reached
    {
        cout << "Data: " << ptr->data << endl; 
        ptr = ptr->next; // move the pointer forward
    }
}

int main()
{
    node *head, *n1, *n2, *n3, *tail;
    head = createnode(33);
    n1 = createnode(8);
    n2 = createnode(98);
    n3 = createnode(99);
    tail = createnode(900);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = tail;

    traverse(head); // traverse

    return 0;
}