// revise
#include <iostream>
using namespace std;

int binarysearch(int arr[], int size, int num)
{
    int low, high, mid;
    low = 0;
    high = size - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == num)
        {
            return mid;
        }
        else if (arr[mid] > num)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {8, 19, 20, 72, 119, 200, 201, 300, 1000, 1009};
    int size = sizeof(arr) / sizeof(arr[0]);
    int num = 1000;
    int index = binarysearch(arr, size, num);
    cout << "Index: " << index << endl;
    return 0;
}