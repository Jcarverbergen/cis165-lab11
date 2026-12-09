#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;
    int numbers[SIZE];

    // Generate nine random integers from 1 through 100.
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Swap opposite elements only until the midpoint.
    for (int i = 0; i < SIZE / 2; i++)
    {
        int right = SIZE - 1 - i;
        int temp = numbers[i];
        numbers[i] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
