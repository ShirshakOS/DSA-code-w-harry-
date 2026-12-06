#include <iostream>
#include <iomanip>
using namespace std;

int stack[100]; // creating stack
int top = -1;

int pop() // pop operation
{
    int a = stack[top];
    top--;
    return a;
}

void push(int data) // push operation
{
    top++;
    stack[top] = data;
}

int main()
{
    char exp[] = "12+";
    int A = 0, B = 0, X = 0, data;
    // table's head part
    cout << left << setw(21) << "PostFix Expression | "
         << setw(8) << "Stack | "
         << setw(3) << "A | "
         << setw(3) << "B | "
         << setw(10) << "B X A" << endl;

    for (int i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/')
        {
            A = pop();
            B = pop();
            switch (exp[i])
            {
            case '+':
                X = B + A;
                break;

            case '-':
                X = B - A;
                break;

            case '*':
                X = B * A;
                break;

            case '/':
                X = B / A;
                break;
            }
            push(X);
        }
        else
        {
            data = exp[i] - 48;
            push(data);
        }

        cout << left << setw(19) << exp[i] << "|" << setw(7);
        int temp = 0;
        for (int i = 0; i <= top; i++)
        {
            temp = temp * 10 + stack[i];
        }
        cout << temp;
        cout << "|" << setw(3) << A << "|"
             << setw(3) << B << "|";
        switch (exp[i])
        {
        case '+':
            cout << B << "+" << A << endl;
            break;

        case '-':
            cout << B << "-" << A << endl;
            break;

        case '*':
            cout << B << "*" << A << endl;
            break;

        case '/':
            cout << B << "/" << A << endl;
            break;
        default:
            cout << "-----" << endl;
            break;
        }
    }
    cout << endl
         << "Evaluated: " << pop();

    return 0;
}
