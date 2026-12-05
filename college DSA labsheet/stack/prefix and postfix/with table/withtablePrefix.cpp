// evaluation of prefix with table
#include <iostream>
#include <string.h>
using namespace std;

int stack[100];
int top = -1;

int pop()
{
    int a;
    a = stack[top];
    top--;
    return a;
}

void push(int data)
{
    top++;
    stack[top] = data;
}

int main()
{
    char exp[] = "+99";
    int A = 0, B = 0, X = 0, data;
    int len = strlen(exp);
    cout << "\nSymbol | Stack | A | B | A X B" << endl;
    for (int i = len - 1; i >= 0; i--)
    {
        cout << exp[i] << "      |";

        if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/')
        {
            A = pop();
            B = pop();
            if (exp[i] == '+')
            {
                X = A + B;
            }
            if (exp[i] == '-')
            {
                X = A - B;
            }
            if (exp[i] == '*')
            {
                X = A * B;
            }
            if (exp[i] == '/')
            {
                X = A / B;
            }
            push(X);
        }
        else
        {
            data = exp[i] - 48;
            push(data);
        }
        for (int i = 0; i <= top; i++)
        {
            cout << stack[i];
        }
        cout << "      | " << A << " | " << B << " | ";
        char ch = exp[i];
        switch (ch)
        {
        case '+':
            cout << A << " + " << B << " = " << X << endl;
            break;

        case '-':
            cout << A << " - " << B << " = " << X << endl;
            break;

        case '*':
            cout << A << " * " << B << "=" << X << endl;
            break;

        case '/':
            cout << A << " / " << B << "=" << X << endl;
            break;

        default:
            cout << "------" << endl;
        }
        /* if (exp[i] == '+')
             {
                   cout<<A<<" + "<<B<<" = "<<X<<endl;;
             }
             if (exp[i] == '-')
             {
                   cout<<A<<" - "<<B<<" = "<<X<<endl;
             }
             if (exp[i] == '*')
             {
                   cout<<A<<" * "<<B<<"="<<X<<endl;
             }
             if (exp[i] == '/')
             {
                   cout<<A<<" / "<<B<<X<<endl;
             }
                 */
    }
    cout << "Evaluated: " << pop();
    return 0;
}