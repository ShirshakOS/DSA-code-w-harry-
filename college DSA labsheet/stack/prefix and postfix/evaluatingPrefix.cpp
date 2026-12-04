// evaluating prefix

#include <iostream>
#include <string.h>
using namespace std;

int stack[100];
int top = -1;

int pop()
{
    int data = stack[top];
    top--;
    return data;
}

void push(int data)
{
    top++;
    stack[top] = data;
}

int main()
{
    int len, A, B, X, data;
    char *prefix;
    cout << "Enter prefix:\n";
    cin >> prefix;
    len = strlen(prefix);
    for (int i = len - 1; i >= 0; i--)
    {
        if (prefix[i] >= 42 && prefix[i] <= 47)
        {
            A = pop();
            B = pop();
            if (prefix[i] == 42)
            {
                X = A * B;
            }
            if (prefix[i] == 43)
            {
                X = A + B;
            }
            if (prefix[i] == 47)
            {
                X = A / B;
            }
            if (prefix[i] == 45)
            {
                X = A - B;
            }
            push(X);
        }
        else
        {
            int data = prefix[i] - 48;
            push(data);
        }
    }

    cout << "\nEvaluated: " << pop() << endl;
    return 0;
}