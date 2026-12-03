#include <iostream>
using namespace std;

int main()
{
    int top = -1;
    int stack[100];
    char expression[] = "642+*3-";
    for (int i = 0; expression[i] != '\0'; i++)
    {
        // if the current expression is an operand
        if (expression[i] >= 42 && expression[i] <= 47)
        {
            int A = stack[top];
            top--;
            int B = stack[top];
            top--;
            int X;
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
            top++;
            stack[top] = X;
        }
        else
        {
            // push operation when the current expression is a number
            top++;
            stack[top] = expression[i] - 48;
        }
    }
    cout << "Output: " << stack[top] << endl;
    top--;
    return 0;
}