#include <iostream>
using namespace std;

int main()
{
    float grade;

    cout << "Enter Grade: ";
    cin >> grade;

    if (grade >= 75)
        cout << "Passed";
    else
        cout << "Failed";

    return 0;
}
