#include<iostream>
using namespace std;

int gcd(int a, int b) {

    if(a==0)
    return b;

    if(b==0)
    return a;

    while(a != b) {
        if(a>b)
        {
            a = a-b;
        }
        else{
            b = b-a;
        }
    }
    return a;// or b both are same
}
int main() {
    
    int a,b;
    cout << "Enter the Values of a and b" << endl;
    cin >> a >> b;

    int ans = gcd(a,b);

    cout << "The GCD of " << a << " & " << b << " is: " << ans << endl;
}
/*                        🔁 Step-by-Step Dry Run of gcd(42, 24):
if(a==0) → false
if(b==0) → false

Now enter the while(a != b) loop:

Step	a	b	Comparison	Action
1	    42	24	a > b	    a = a - b = 18
2	    18	24	a < b	    b = b - a = 6
3	    18	6	a > b	    a = a - b = 12
4	    12	6	a > b	    a = a - b = 6
5	    6	6	a == b → exit loop	

✅ Return a = 6 (or b = 6 — both same now) */