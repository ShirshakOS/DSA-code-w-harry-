// evaluating postfix expression when stack is implemented using dynamic array

#include <iostream>
using namespace std;

struct stack
{
    int *arr;
    int top;
    int size;
};

int isempty(stack *s)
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

int isfull(stack *s)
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

int pop(stack *s)
{
    if (isempty(s))
    {
        cout << "Stack Underflow\n";
        return -1;
    }
    else
    {
        int a = s->arr[s->top];
        s->top--;
        return a;
    }
}

void push(stack *s, int data)
{
    if (isfull(s))
    {
        cout << "Stack Overflow\n";
    }
    else
    {
        s->top++;
        s->arr[s->top] = data;
    }
}

int PostfixEvaluate(char *expression)
{
    stack *s;
    s->size = 100;
    s->top = -1;
    s->arr = new int[s->size];
    // created stack

    int A, B, X, data;
    for (int i = 0; expression[i] != '\0'; i++)
    {
        if (expression[i] >= 42 && expression[i] <= 47)
        {
            A = pop(s);
            B = pop(s);
            if (expression[i] == 42)
            {
                X = B * A;
            }
            if (expression[i] == 43)
            {
                X = B + A;
            }
            if (expression[i] == 45)
            {
                X = B - A;
            }
            if (expression[i] == 47)
            {
                X = B / A;
            }
            push(s, X);
        }
        else
        {
            data = expression[i] - 48;
            push(s, data);
        }
    }

    return pop(s);
}

int main()
{
    char expression[] = "562*42/1-1*-4*+";
    cout << "PostFix Evaluated: " << PostfixEvaluate(expression) << endl;
    return 0;
}