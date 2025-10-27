#include<iostream>
using namespace std;

int fact(int n){
    // Base Case
    if(n==0){
        return 1;
    }
    // Recursive Call
    int smallerproblem=fact(n-1);
    int biggerproblem=n*smallerproblem;

    return biggerproblem;
}
int main() {
    int n;
    cin >> n;

    int ans = fact(n);
    cout << ans << endl;
}