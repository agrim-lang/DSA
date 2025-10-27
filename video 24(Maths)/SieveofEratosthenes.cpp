#include<iostream>
#include<vector>
using namespace std;

int sieve(bool prime[],int n) {
    int count=0;
    //setting TRUE for every number
    for(int i=2;i<=n;i++){
        prime[i]=true;
    }
    prime[0] = prime[1] = false;
    for(int i = 2; i<=n; i++) {
        if(prime[i]){
            count++;
            // Mark all multiples of i as non-prime
            for(int j = i*i; j<=n; j+=i){
                prime[j] = false;   
            }
        }
    }
    return count;
}
int main(){
    bool prime[1000001];// declare a bool array of size 1e6+1
    int n=10000;  
    int result = sieve(prime,n);

    cout << "Total number of primes up to "<<n<< " is:"  << result << endl;

    // Printing all primes
    cout << "Prime numbers up to " << n << " are: ";
    for(int i = 2; i <=n; i++) {
        if(prime[i]) {
            cout << i << " ";
        }
    }
    cout << endl;
}