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

void PrintArray(int arr[100] ,int arrayLenght){

    for(int i = 0; i < arrayLenght; i++)
        cout << arr[i] << " ";
}

int CheckedNumber(int arr[100] , int arrayLength , int checkedNumber){
    for (int i = 0; i < arrayLength; i++){
    
        if (checkedNumber == arr[i])
        {
            return i;
        }}
            return -1;   
}
    

int main(){

    srand((unsigned)time(NULL));

    int arr[100];
    int arrayLenght = ReadPositiveNumber("\nPlease enter a positive number : ");

    FillArray(arr , arrayLenght);

    cout << "Array 1 Elements : ";
    PrintArray(arr , arrayLenght);

    int checkedNumber = ReadPositiveNumber("\nPlease enter a number to search for it : ");
    cout << "The Number You Are Looking for is : " << checkedNumber << endl ;

    int postionNumber = CheckedNumber(arr , arrayLenght , checkedNumber);
    if (postionNumber == -1)
    {
        cout << "Not found";
    } else 
    {
        cout << "The number found in postion : " << postionNumber << endl;
        cout << "The number found in order : " << postionNumber + 1 << endl;
    }
    
    
    
}