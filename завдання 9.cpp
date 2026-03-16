#include <iostream>
using namespace std;

int main()
{
    int a[20];
    int count = 0;

    cout << "Enter 20 numbers:" << endl;

    for (int i = 0; i < 20; i++)
        cin >> a[i];

    for (int i = 1; i < 20; i++)
    {
        if (a[i] > 0 && a[i - 1] < 0)
            count++;
        if (a[i] < 0 && a[i - 1] > 0)
            count++;
    }

    cout << "Number of sign alternations between neighboring numbers: " << count << endl;

    return 0;
}