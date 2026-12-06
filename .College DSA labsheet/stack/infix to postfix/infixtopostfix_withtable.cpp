#include <iostream> // input output stream
#include <string.h> // header file for string manipulation
#include <iomanip> // input output manipulator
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

int check(char x)
{
    if (x == '+' || x == '-')
        return 1;

    if (x == '*' || x == '/')
        return 2;

    return 0;
}

int main()
{
    char exp[100];
    cout << "Enter the expression: ";
    cin >> exp;

    char postfix[20];

    int index = 0;
    // table head part 
    // set a width of 12 for each
    cout << left << setw(12) << "Symbol"
         << setw(12) << "Stack"
         << setw(12) << "Postfix" << endl;
 
    for (int i = 0; exp[i] != '\0'; i++) // scan through the entire string
    {
        if (exp[i] == '(') //if opening parenthesis then push into the stack
        {
            push(exp[i]);
        }
        else if (exp[i] == ')') // if closing parenthesis then pop element into postfix until opening parenthesis is reached also the stack should not be empty
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[index] = pop();
                index++;
            }
            pop(); // after poping untill opening parenthesis we pop opening parenthesis without storing it in the postfix
        }
        else if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/') // for operators
        {
            // if the precedence of stack top is higher than precendence of scanned character then pop stack topmost into postfix 
            while (top != -1 && stack[top] != '(' && check(stack[top]) >= check(exp[i]))
            {
                postfix[index] = pop();
                index++;
            }
            // push the scanned character into stack
            push(exp[i]);
        }
        else // else if the scanned character is non of the following above insert it into the postfix
        {
            postfix[index] = exp[i];
            index++;
        }

        // Table displaying part:

        char stackdisplay[20];
        int j;

        for (j = 0; j <= top; j++)
        {
            stackdisplay[j] = stack[j];
        }

        // NULL terminate both the strings before printing or else cout prints garbage character because it doesnot know where the postfix ends
        stackdisplay[j] = '\0';
        postfix[index] = '\0';

        cout << left << setw(12) << exp[i]
             << setw(12) << stackdisplay
             << setw(12) << postfix << endl;
    }
    while (top != -1)
    {
        postfix[index] = pop();
        index++;
    }
    postfix[index] = '\0';
    cout << "Postfix: " << postfix << endl;
    return 0;
}