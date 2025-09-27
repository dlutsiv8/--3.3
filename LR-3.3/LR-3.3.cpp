


// Lab_03_3.cpp
// < Луців Денис >
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 15

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x;   // вхідний аргумент
    double R1;  // параметр R1
    double R2;  // параметр R2
    double y;   // результат

    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
    cout << "x = ";  cin >> x;

    if (x <= -6)
        y = R2;
    else 
        if (-6 < x && x <= -2 * R2)
            y = R2 / 2.0 - (R2 / (2 * R2 - 6.0)) * (x + 6.0);
        else
            if (-2 * R2 < x && x <= 0)
               y = sqrt(R2 * R2 - (x + R2) * (x + R2));
            else 
                if (0 < x && x <= R1)
                    y = -sqrt(R1 * R1 - x * x);
                else 
                    if (R1 < x && x <= 2 * R1)
                       y = sqrt(R1 * R1 - (x - R1) * (x - R1)) - R1;
                    else
                       y = -(R1 / ((2 * R1 + 1) - 2 * R1)) * (x - 2 * R1); 

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}
 


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
