#include <iostream>
using namespace std;

int sumArray(int arr[], int size)
{

    if (size == 0)
    {
        return 0;
    }


    return arr[size - 1] + sumArray(arr, size - 1);
}

int main()
{
    int arr[] = { 10, 20, 30, 40, 50 };
    int size = 5;

    int result = sumArray(arr, size);

    cout << "Sum of Array Elements = " << result << endl;

    return 0;
}