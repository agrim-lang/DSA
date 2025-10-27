#include<iostream>
using namespace std;

/* bool iseven(int a)
{
    // Odd
    if(a&1){
        return 0;
    }
    // Even
    return 1;
}
int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;

    // if (true) → enters the if block
    // if (false) → skips the if block and goes to the else

    if (iseven(n)){
        cout<<"Number is even"<<endl;
    }
    else{
        cout<<"Number is odd"<<endl;
    }
} */


/* int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++){
    fact=fact*i;
}
return fact;
}
int nCr(int n,int r)
{
    int num=(factorial(n));
    int dem=((factorial(r))*(factorial(n-r)));
    int ans=num/dem;
return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;

    int answer=nCr(n,r);
    cout<<answer<<endl;
} */


// Function signature
 void counting(int n){

    // Function Body
    for(int i=0;i<=n;i++){
        cout<<" "<<i;
    }
    cout<<endl;
}
int main()
{
    int num;
    cin>>num;

    // Function Call
    counting(num);
}