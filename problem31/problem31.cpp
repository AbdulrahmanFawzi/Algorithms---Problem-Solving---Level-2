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

void Swap(int& A, int& B)
{
    int Temp;    
    Temp = A;    
    A = B;       
    B = Temp;    
}

int RandomNumber(int From , int To){

    int rundomNum = rand() % (To - From +1) + From;
    return rundomNum;
}

void FillArray(int arr[100] , int arrayLenght){

    for(int i = 0; i < arrayLenght; i++){
         arr[i] = i + 1;
    }
}

void ArrayAfterShuffle(int arr[100] ,int arrayLenght){
    for(int i = 0; i < arrayLenght; i++){
        Swap(arr[RandomNumber(1 , arrayLenght ) -1] , arr[RandomNumber(1 , arrayLenght ) -1] );
    }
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

     cout << "\nArray elements before shuffle:\n";
     PrintArray(arr,arrayLenght);
     
     
     ArrayAfterShuffle(arr , arrayLenght);
     cout << "\nArray elements After shuffle:\n";
     PrintArray(arr,arrayLenght);
}
