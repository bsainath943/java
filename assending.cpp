#include <iostream>
using namespace std;

int main()
{
    int a[5], i, j, t;

    cout << "Enter 5 numbers: ";
    for (i = 0; i < 5; i++)
        cin >> a[i];

    // Ascending
    for (i = 0; i < 5; i++)
        for (j = i + 1; j < 5; j++)
            if (a[i] > a[j])
            {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }

    cout << "Ascending: ";
    for (i = 0; i < 5; i++)
        cout << a[i] << " ";

    // Descending
    for (i = 0; i < 5; i++)
        for (j = i + 1; j < 5; j++)
            if (a[i] < a[j])
            {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }

    cout << "\nDescending: ";
    for (i = 0; i < 5; i++)
        cout << a[i] << " ";

    return 0;
}
