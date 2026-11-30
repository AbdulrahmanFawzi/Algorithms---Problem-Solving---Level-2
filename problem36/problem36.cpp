#include <iostream>
#include <string>

using namespace std;

int ReadNumber()
{
    int Number;  
    cout << "\nPlease enter a number? ";
    cin >> Number;  
    return Number;  
}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arr[arrLength] = Number; 
    arrLength++;
}


void InputUserNumbersInArray(int arr[100] ,int &arrLength){
    
    int checknumber;
    do
    {
        AddArrayElement(ReadNumber() , arr , arrLength);

        cout << "Do you want to add more number ? [0]:No , [1]:Yes";
        cin >> checknumber;

    } while (checknumber == 1);
}

void PrintElement(int arr[100] ,int arrLenght){

    for(int i = 0; i < arrLenght; i++)
        cout << arr[i] << " ";
}
 


int main(){
    int arr[100];
    int arrLength = 0;

    InputUserNumbersInArray(arr , arrLength);

    cout << "\nArray Lenght : " << arrLength ;

    cout << "\nArray Elements : ";
    PrintElement(arr , arrLength);
}