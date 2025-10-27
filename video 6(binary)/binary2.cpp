#include <iostream>
#include <math.h> 
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n:";
    cin >> n;

    int ans = 0;
    int i = 0;

    while (n != 0)
    {
        int bit = n & 1;
        // Add 0.5 before casting to int to fix rounding issues
        ans = (int)(bit * pow(10, i) + 0.5) + ans;
        n = n >> 1;
        i++;
    }

    cout << ans << endl;
}
