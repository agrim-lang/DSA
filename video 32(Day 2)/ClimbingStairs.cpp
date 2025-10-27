#include<iostream>
using namespace std;

int countDistinctWays(int nStairs) {
    if (nStairs == 0 || nStairs == 1)
        return 1;

    int prev1 = 1; // Ways to reach stair 1
    int prev2 = 1; // Ways to reach stair 0
    int curr;

    for (int i = 2; i <= nStairs; i++) {   
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return curr;
}
int main(){
    int n=5;
    int result=countDistinctWays(n);
    cout<<"The number of different way of climb "<<n<<" stairs is:"<<result<<endl;
}
/*                        Example:
For nStairs = 5:
Step-wise:
i = 2 → 1 + 1 = 2
i = 3 → 2 + 1 = 3
i = 4 → 3 + 2 = 5
i = 5 → 5 + 3 = 8
So countDistinctWays(5) = 8 */