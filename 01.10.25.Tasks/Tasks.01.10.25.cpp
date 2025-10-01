#include <iostream>
using namespace std;

int main()
{
    srand(time(NULL));

    // 1
    cout << "=== Задание 1 ===\n";
    const int SIZE1 = 5;
    int arr1[SIZE1];
    int P1 = 0;

    for (int i = 0; i < SIZE1; i++)
    {
        cout << "Enter length of side " << i + 1 << " -> ";
        cin >> arr1[i];
        P1 += arr1[i];
    }

    cout << "Sides entered: ";
    for (int i = 0; i < SIZE1; i++)
    {
        cout << arr1[i] << "\t";
    }
    cout << endl;

    cout << "Perimeter P = " << P1 << endl;
    cout << endl;

    // 2
    cout << "=== Задание 2 ===\n";
    const int SIZE2 = 5;
    int arr2[SIZE2];

    for (int i = 0; i < SIZE2; i++)
    {
        cout << "Enter element " << i + 1 << " -> ";
        cin >> arr2[i];
    }

    cout << "Array entered: ";
    for (int i = 0; i < SIZE2; i++)
    {
        cout << arr2[i] << "\t";
    }
    cout << endl;

    cout << "Array in reverse order: ";
    for (int i = SIZE2 - 1; i >= 0; i--)
    {
        cout << arr2[i] << "\t";
    }
    cout << endl;
}