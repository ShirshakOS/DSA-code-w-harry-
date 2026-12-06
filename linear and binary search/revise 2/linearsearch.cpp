#include <iostream>
using namespace std;

int linearsearch(int arr[], int size, int num)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == num)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {32, 43, 54, 56, 76, 87, 89, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int num = 76;
    int index = linearsearch(arr, size, num);
    cout << "Index: " << index << endl;
    return 0;
}