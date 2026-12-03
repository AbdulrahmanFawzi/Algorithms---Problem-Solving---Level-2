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

float MySqrt(float number)
{
    float SqrtNum = pow(number , 0.5);
        return SqrtNum ;
    
}

int main()
{

    float number = ReadNumber();

    cout << "My Sqrt result is : ";
    cout << MySqrt(number) << endl;

    cout << "C++ Sqrt result is : ";
    cout << sqrt(number);
}
