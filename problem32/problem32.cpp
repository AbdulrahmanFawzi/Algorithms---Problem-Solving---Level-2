#include <iostream>
#include <string>

using namespace std;

int ReadPositiveNumber(string message){
    int number;

    do
    {
        cout<< message;
        cin >> number;
    } while (number <= 0);
    
    return number;
}


int RandomNumber(int From , int To){

    int rundomNum = rand() % (To - From +1) + From;
    return rundomNum;
}

void FillArray(int arr[100] , int arrayLenght){

    for(int i = 0; i < arrayLenght; i++){
         arr[i] = RandomNumber(1 , 100);
    }
}

void CopyArrayInReverseOrder(int arrSource[100], int arrDestination[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arrDestination[i] = arrSource[arrLength - 1 - i];
}

void PrintArray(int arr[100] ,int arrayLenght){

    for(int i = 0; i < arrayLenght; i++)
        cout << arr[i] << " ";
}

int main(){

    srand((unsigned)time(NULL));

     int arr[100];
     int arrayLenght = ReadPositiveNumber("Please enter positive number : ");
     FillArray(arr , arrayLenght); 

     cout << "\nArray 1 elements :\n";
     PrintArray(arr,arrayLenght);
     
     int arr2[100];
     CopyArrayInReverseOrder(arr , arr2 , arrayLenght);
     
     
     cout << "\nArray 2 elements :\n";
     PrintArray(arr2,arrayLenght);
}
