#include <iostream>
#include <string>    
#include <cstdlib>    
#include <ctime>      

using namespace std;


int RandomNumber(int From , int To){

    int rundomNum = rand() % (To - From +1) + From;
    return rundomNum;
}

void FillArrayWithRandomNumber(int arr[100] , int &arrLength){

    cout<< "Please Enter A Positive Number";
    cin >> arrLength;

    for(int i = 0; i < arrLength; i++){
         arr[i] = RandomNumber(1 , 100);
    }
}

void PrintArray(int arr[100] , int arrLength){

    for(int i = 0; i < arrLength; i++){
        cout << arr[i] << " "; 
    }}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arr[arrLength] = Number; 
    arrLength++;
}

void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100],
                                   int arrSourceLength, int &arrDestinationLength)
{
    for (int i = 0; i < arrSourceLength ; i++)
        AddArrayElement(arrSource[i] , arrDestination , arrDestinationLength);
}



int main(){

    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;

    int arr2[100];
    int arr2Length = 0;

    FillArrayWithRandomNumber(arr,arrLength);

    CopyArrayUsingAddArrayElement(arr, arr2 , arrLength , arr2Length);

    cout << " \n Array1 Elements : ";
    PrintArray(arr , arrLength);

    cout << "\n Array2 Elements : ";
    PrintArray(arr2 , arrLength);

}