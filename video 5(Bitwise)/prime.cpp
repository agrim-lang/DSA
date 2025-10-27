#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n:";
    cin >> n;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            cout << "Not prime ";
        }
        else
        {
            cout << " Prime";
        }
        // break;
    }
}
// The loop is supposed to check if n is divisible by any number from 2 to n-1.

// However, the break exits the loop after the first iteration, which makes the check only for i = 2.

// So for any input n, the code checks only whether n is divisible by 2 and makes a conclusion based only on that. That’s not correct.
