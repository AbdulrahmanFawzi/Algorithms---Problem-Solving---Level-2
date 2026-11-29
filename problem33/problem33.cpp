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


int RandomKeys(int From , int To){

    int randomkeys = rand() % (To - From +1) + From;
    return randomkeys;
}

void FillArrayWithRandomKeys(string arr[100] , int arrayLenght){
    string randomKeys = "";
    for(int i = 0; i < arrayLenght; i++){
         for(int j = 1; j <= 16 ; j++){
            randomKeys += RandomKeys(65, 90);
            if(j % 4 == 0 && j != 16)
            randomKeys += "-";
         }
         arr[i] = randomKeys;
         randomKeys = "";
    }
}


void PrintArray(string arr[100] ,int arrayLenght){

    for(int i = 0; i < arrayLenght; i++)
        cout << "Array [ " << i << " ] : " << arr[i] << endl;
}

int main(){

    srand((unsigned)time(NULL));

     string arr[100];
     int arrayLenght = ReadPositiveNumber("Please enter positive number : "); 

     FillArrayWithRandomKeys(arr , arrayLenght);

     cout << "\nArray  elements :\n";
     PrintArray(arr , arrayLenght);
     
}
