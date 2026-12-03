#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int ReadNumber()
{
    int Number;
    cout << "\nPlease enter a number? ";
    cin >> Number;
    return Number;
}

int Myabs(int number)
{

    

    if (number > 0)
    {
        return number;
        
    }
        return number * -1;
}


int main(){
    
    int number = ReadNumber();


    cout << "My abs result is : ";
    cout << Myabs(number) << endl;

    cout << "C++ abd result is : ";
    cout <<abs(number);
}
