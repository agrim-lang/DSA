#include<iostream>
using namespace std;

int countDistinctWays(long long nStairs)
{
    //base case
    if(nStairs < 0)
        return 0;
    
    if(nStairs == 0)
        return 1;
    
    //Recursive Call
    int ans = countDistinctWays(nStairs-1) 
        + countDistinctWays(nStairs-2);
    
    return ans;
}
int main(){
    int n=5;
    int result=countDistinctWays(n);
    cout<<"The number of different way of climb "<<n<<" stairs is:"<<result<<endl;
}