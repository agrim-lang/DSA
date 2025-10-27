#include<iostream>
using namespace std;

/* int AP(int n)
{
    int ans=((3*n)+7);
    cout<<ans;
}
int main()
{
    int num;
    cin>>num;
    
    AP(num);   
} */


/* int fibonacci(int n)
{
    int a=0;
    int b=1;
    int sum=1;
    if(n==0){
        return 0;
    }
    for(int i=3;i<=n;i++){
        sum=a+b;
        a=b;
        b=sum;
    }
    return sum;
}
int main()
{
    int n;
    cin>>n;

    int num=fibonacci(n);
    cout<<num<<endl;
} */
int onebit(int n){
    int count=0;
    while(n!=0){
        if(n&1){
        count++;
    }
    n=n>>1;
    }
    return count;
}
int main(){
    int a,b;
    cin>>a>>b;

    int total=onebit(a)+onebit(b);
    cout<<total<<endl;
}