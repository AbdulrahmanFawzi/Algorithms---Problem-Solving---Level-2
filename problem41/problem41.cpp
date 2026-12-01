#include <iostream>
using namespace std;

void FillArray(int arr[100], int &arrLength)
{
    arrLength = 6;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;
    arr[4] = 20;
    arr[5] = 10;
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";
}

bool IsPalindromeArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength / 2; i++)
    {
        if (arr[i] != arr[arrLength - 1 - i])
            return false;
    }
    return true;
}

int main()
{
    int arr[100];
    int arrLength = 0;

    FillArray(arr, arrLength);

    cout << "Array Elements : ";
    PrintArray(arr, arrLength);

    if (IsPalindromeArray(arr, arrLength))
        cout << "\nYes array is Palindrome\n";
    else
        cout << "\nNo array is NOT Palindrome\n";

    return 0;
}