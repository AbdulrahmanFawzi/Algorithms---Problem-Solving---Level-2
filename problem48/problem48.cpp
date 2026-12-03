#include <iostream>
#include <string>
#include <cmath>

using namespace std;

float ReadNumber()
{
    float Number;
    cout << "\nPlease enter a number? ";
    cin >> Number;
    return Number;
}

int MyFloor(float number)
{
    int FloorNum = number;
    if(FloorNum > 0){
        return FloorNum;
    }
        return FloorNum - 1;
    
}

int main()
{

    float number = ReadNumber();

    cout << "My Floor result is : ";
    cout << MyFloor(number) << endl;

    cout << "C++ Round result is : ";
    cout << floor(number);
}
