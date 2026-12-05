#include <iostream>
#include <string.h>
using namespace std;

char stack[100];
int top = -1;

char pop()
{
    char a;
    a = stack[top];
    top--;
    return a;
}

void push(char data)
{
    top++;
    stack[top] = data;
}

int checkprecedence(char x)
{
    if (x == '+' || x == '-')
    {
        return 1;
    }
    if (x == '/' || x == '*')
    {
        return 2;
    }
    return 0;
}

int main()
{
    char exp[] = "A+B";
    int len;
    len = strlen(exp);
    char postfix[len];
    int index = 0;
    for (int i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(')
        {
            push(exp[i]);
        }
        else if (exp[i] == ')')
        {
            while (1)
            {
                if (stack[top] == '(' || top == -1)
                {
                    char temp = pop();
                    break;
                }
                else
                {
                    postfix[index] = pop();
                    index++;
                }
            }
        }
        else if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/')
        {
            while (top != -1 && stack[top] != '(' && checkprecedence(stack[top]) >= checkprecedence(exp[i]))
            {
                postfix[index] = pop();
                index++;
            }
            push(exp[i]);
        }
        else
        {
            postfix[index] = exp[i];
            index++;
        }
    }
    while (top != -1)
    {
        postfix[index++] = pop();
    }

    postfix[index] = '\0';
    cout << postfix << endl;
    return 0;
}