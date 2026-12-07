#include <iostream>
#include <iomanip>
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
    char *exp;

    cout << "Enter: ";
    cin >> exp;

    int len = strlen(exp);

    int A=0, B=0, X, data;

    cout << left << setw(12) << "Expression"
         << setw(12) << "Stack" << setw(8) << "A" << setw(8) << "B" << setw(10) << "A X B" << endl;
    for (int i = len - 1; i >= 0; i--)
    {

        if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/')
        {
            A = pop();
            B = pop();
            switch (exp[i])
            {
            case '+':
                X = A + B;
                break;

            case '-':
                X = A - B;
                break;

            case '*':
                X = A * B;
                break;

            case '/':
                X = A / B;
                break;
            }
            push(X);
        }
        else
        {
            data = exp[i] - 48;
            push(data);
        }
        cout<<left<<setw(12)<<exp[i]
            <<setw(12);
        int temp=0;
        for(int i=0;i<=top;i++)
        {
            temp=temp*10+stack[i];
        }
    
        cout<<temp<<setw(8)<<A<<setw(8)<<B;
        
        switch(exp[i])
        {
            case '+':
            cout<<A<<"+"<<B<<endl;
            break;

            case '-':
            cout<<A<<"-"<<B<<endl;
            break;

            case '*':
            cout<<A<<"*"<<B<<endl;
            break;

            case '/':
            cout<<A<<"/"<<B<<endl;
            break;

            default:
            cout<<"------"<<endl;
        }

    }
    cout << "Evaluated to: " << pop() << endl;
    return 0;
}