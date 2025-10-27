#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

// Step 1: Simple Sieve to generate primes up to sqrt(R)

vector<int> simpleSieve(int limit) { 
    vector<bool> isPrime(limit + 1, true); // // isPrime[0..8] = true
    vector<int> primes;
    isPrime[0] = isPrime[1] = false;

for (int i = 2; i <= limit; i++) {// i = 2: is prime → add to list → mark multiples 4, 6, 8 as not prime
    if (isPrime[i]) {// i = 3: is prime → add to list → mark multiple 9 (out of limit)
        primes.push_back(i);// i = 4: skipped
        for(int j=i*i;j<=limit;j+=i){// i = 5: prime → added → 25 (out of range)
            isPrime[j] = false;// Up to 8
            }
        }
    }
    return primes;// We get: primes = [2, 3, 5, 7]
}

// Step 2: Segmented Sieve to get primes in range [L, R]

// int L = 10, R = 50;
void segmentedSieve(int L, int R) {
    int limit = sqrt(R) + 1; // int limit = sqrt(R) + 1;
    vector<int> primes = simpleSieve(limit);

    vector<bool> isPrime(R - L + 1, true);

    // Handle the case where L = 1 (1 is not a prime)
    if (L == 1)
        isPrime[0] = false;

    for (int i = 0; i < primes.size(); i++) {
        int p = primes[i];// For p = 2:
        int start = max(p * p, ((L + p - 1) / p) * p);// p*p = 4, (10+2-1)/2 * 2 = 10
        for (int j = start; j <= R; j += p) {// start = max(4, 10) = 10
            isPrime[j - L] = false;// Now, mark all multiples of 2 in [10,50]:
        }// 10, 12, 14, ..., 50 → mark them as false in isPrime[j - L]
    }
    // This prints all numbers in the range [L, R] which are marked as true in the isPrime array.
    for (int i = 0; i <= R - L; i++) {
        if (isPrime[i]) {
            cout << i + L << " ";
        }
    }
    cout << endl;
}
int main() {
    int L = 1, R = 100000;
    segmentedSieve(L, R);
}