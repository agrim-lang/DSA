#include<iostream>
using namespace std;

// Function to compute (x^n) % m using binary exponentiation
int modExpo(int x, int n, int m) {
    long long result = 1;         // Step 1: Start with result = 1
    long long base = x % m;       // Step 2: Take x mod m to keep numbers small

    while (n > 0) {
        if (n & 1) {
            // Step 3: If n is odd, multiply result with base
            result = (result * base) % m;
        }
        // Step 4: Square the base
        base = (base * base) % m;
        // Step 5: Divide n by 2
        n = n >> 1;
    }

    return result;  // Final result is (x^n) % m
}

int main() {
    int x=2;
    int n=5;
    int m=4;
    int ans=modExpo(x,n,m);
    cout<<"(x^n)%m="<<ans<<endl;
}