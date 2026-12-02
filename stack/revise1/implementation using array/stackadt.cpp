#include <iostream>
using namespace std;

struct stack
{
    int top;
    int size;
    int *arr;
};

int isFull(stack *s)
{
    if (s->top == s->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void push(stack *s, int data)
{
    if (isFull(s))
    {
        cout << "Stack overflow\n";
    }
    else
    {
        s->top++;
        s->arr[s->top] = data;
    }
}

int isEmpty(stack *s)
{
    if (s->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int pop(stack *s)
{
    if (isEmpty(s))
    {
        cout << "Stack underflow\n";
        return -1;
    }
    else
    {
        int a = s->arr[s->top];
        s->top--;
        return a;
    }
}

void display(stack *s)
{
    for (int i = 0; i <= s->top; i++)
    {
        cout << s->arr[i] << " ";
    }
}

int main()
{
    stack *s;
    s = new stack;
    s->top = -1;
    s->size = 5;
    s->arr = new int[s->size];
    push(s, 4);
    push(s, 30);
    push(s, 99);
    push(s, 34);
    push(s, 45);
    push(s, 452);
    cout << "Displaying:\n";
    display(s);

    cout << "\nPopped: " << pop(s) << endl;
    cout << "Popped: " << pop(s) << endl;
    cout << "Popped: " << pop(s) << endl;

    cout << "Displaying again:\n";
    display(s);
    return 0;
}
