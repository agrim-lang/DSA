#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    // The complement of an integer is the integer you get when you flip all the 0's to 1's and all the 1's to 0's in its binary representation.Given an example an return its complement
    int m=n;
    int mask=0;

    // Edge case(For considering the case m=0)
    if(m==0){
        cout<<1;
        return 0;// Exit early to avoid running the rest of the code
    }
    while(m!=0){//It is not applicable for m=0 so it will give an error at m=0
    mask=(mask<<1)|1;
    m=m>>1;
    }
    int ans=(~n) & mask;
    cout<<ans<<endl;
}
/* You have to initialize 'm = n' instead of directly modifying 'n' in the loop because you still need the original value of 'n' later in this line:

int ans = (~n) & mask;

                       What happens if you use 'n' directly in the while loop?
If you replace 'm = n' with just using 'n' in the loop:

while(n != 0) {
    mask = (mask << 1) | 1;
    n = n >> 1;
}
Now, 'n' is being modified (right-shifted) until it becomes 0.
So by the time you reach this line:

int ans = (~n) & mask;
int ans = (~0) & mask; // Because n is now 0
And ~0 is all 1s in binary (i.e., -1 in two`s complement), so:

ans = (-1) & mask; // Which is just mask
Which is not the correct complement of the original number!

                                  Why using 'm = n' works:
When you copy 'n' into 'm', you preserve the original 'n' for use later.

Use 'm' to build the mask:

'm' gets shifted down to 0.

Keep 'n' untouched to compute the actual complement:

(~n) & mask gives the correct result.
*/
