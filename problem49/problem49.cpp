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

int MyCeil(float number)
{
    int CeilNum = number;
    if(CeilNum > 0){
        return CeilNum + 1;
    }
        return CeilNum ;
    
}

int main()
{

    float number = ReadNumber();

    cout << "My Ceil result is : ";
    cout << MyCeil(number) << endl;

    cout << "C++ Ceil result is : ";
    cout << ceil(number);
}
