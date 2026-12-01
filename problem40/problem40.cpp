#include <iostream>
using namespace std;

void FillArray(int arr[100], int &arrLength)
{
    arrLength = 10;
    arr[0] = 10;
    arr[1] = 10;
    arr[2] = 10;
    arr[3] = 50;
    arr[4] = 50;
    arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arr[arrLength] = Number;
    arrLength++;
}

int FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;
    }
    return -1;
}

bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

void CopyDistinctNumbersToArray(int arrSource[100], int arrDestination[100],
                                int arrSourceLength, int &arrDestinationLength)
{
    for (int i = 0; i < arrSourceLength; i++)
    {
        if (!IsNumberInArray(arrSource[i], arrDestination, arrDestinationLength))
        {
            AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
        }
    }
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";
}

int main()
{
    int arr[100];
    int arrLength = 0;
    FillArray(arr, arrLength);

    int arr2[100];
    int arr2Length = 0;
    CopyDistinctNumbersToArray(arr, arr2, arrLength, arr2Length);

    cout << "Array 1 Elements : ";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 Distinct Elements : ";
    PrintArray(arr2, arr2Length);

    return 0;
}