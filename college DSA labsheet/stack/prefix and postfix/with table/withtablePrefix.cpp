// evaluation of prefix with table
#include <iostream>
#include <string.h>
using namespace std;

// declaring a character stack as a global variable
int stack[100];
int top = -1;

// creating a pop function
int pop()
{
    int a;
    a = stack[top];
    top--;
    return a;
}

// creating a push function
void push(int data)
{
    top++;
    stack[top] = data;
}

int main()
{
    char exp[] = "+99"; // our expression

    int A = 0, B = 0, X = 0, data;// variables to be used

    int len = strlen(exp); // get the length of the expression to traverse the expression from right to left

    cout << "\nSymbol | Stack | A | B | A X B" << endl; // table head part

    // traversing the expression

    // ***** The Evaluation part ***** 

    for (int i = len - 1; i >= 0; i--) 
    {
        cout << exp[i] << "      |"; // table's symbol part

        if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/') // if the scanned character is operator then pop and perform operation and then push the result
        {
            A = pop(); // pop the topmost element of the stack
            B = pop(); // pop the second to the topmost element of the stack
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
            push(X); // push the result
        }
        else
        {
            data = exp[i] - 48; // asci of 0 is 48 so what ever number we have as charater, if we subtract it's ASCII by 48 we get the number 
            push(data); // push the number in the stack
         }

         // ***** The table printing part *****

        for (int i = 0; i <= top; i++) // traverse the stack and display in the table
        {
            cout << stack[i];   // table's stack part
        }
        cout << "      | " << A << " | " << B << " | "; // table's remaining part

        // table's remaining part:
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
        /* Bloopers lol : 
        if (exp[i] == '+')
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
    cout << "Evaluated: " << pop(); // display the evaluated result
    return 0;
}