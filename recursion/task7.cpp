
#include <iostream>
using namespace std;

int findLargestIndex(int arr[], int n, bool excluded[],
    int index, int best)
{
    if (index == n)
        return best;

    if (!excluded[index])
    {
        if (best == -1 || arr[index] > arr[best])
            best = index;
    }

    return findLargestIndex(arr, n, excluded, index + 1, best);
}

bool subsetSum(int arr[], int n, int index,
    int skip, int target)
{
    if (target == 0)
        return true;

    if (index == n)
        return false;

    if (index == skip)
        return subsetSum(arr, n, index + 1, skip, target);

    return subsetSum(arr, n, index + 1, skip,
        target - arr[index])
        ||
        subsetSum(arr, n, index + 1, skip, target);
}

void initialize(bool excluded[], int n, int index)
{
    if (index == n)
        return;

    excluded[index] = false;
    initialize(excluded, n, index + 1);
}

int findMagic(int arr[], int n, bool excluded[])
{
    int index = findLargestIndex(arr, n, excluded, 0, -1);

    if (index == -1)
        return -1;

    if (subsetSum(arr, n, 0, index, arr[index]))
        return arr[index];

    excluded[index] = true;

    return findMagic(arr, n, excluded);
}

int main()
{
    int arr[] = { 2, 3, 5, 8, 13 };
    int n = 5;

    bool* excluded = new bool[n];

    initialize(excluded, n, 0);

    int magic = findMagic(arr, n, excluded);

    if (magic != -1)
        cout << "Magic Number: " << magic << endl;
    else
        cout << "No Magic Number Found." << endl;

    delete[] excluded;

    return 0;
}
