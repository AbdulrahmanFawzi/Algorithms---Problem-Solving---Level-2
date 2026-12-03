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

int MyRound(float number)
{
    int roundNum = number;
    float partNum = number - roundNum;

    if (abs(partNum) >= 0.5)
    {
        if (number > 0)
            return roundNum + 1;
        else
            return roundNum - 1;
    }
    return roundNum;
}

int main()
{

    float number = ReadNumber();

    cout << "My Round result is : ";
    cout << MyRound(number) << endl;

    cout << "C++ Round result is : ";
    cout << round(number);
}
