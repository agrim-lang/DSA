#include<iostream>
using namespace std;

long long int integerpart(int n){
    if(n<0){
        cout << "Negative input! Returning -1." << endl;
    }
    int start=0,end=n;
    long long int ans=-1;
    
    while(start<=end){
    int mid=start+(end-start)/2;//Updating the mid after every pass
    long long int square=mid*mid;
        if(square==n){
            return mid;
        }
        else if(square<n){
            ans=mid;
            //stores the closest valid square root when mid*mid < n, ensuring we return the correct floor value if n is not a perfect square.
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return ans;
}
double decimalpart(int n,int precision,int integer){
    double ans=integer;
    double factor=1;
    
    for(int i=0;i<precision;i++){
        factor=factor/10;
        for(double j=ans;j*j<n;j=j+factor){
            ans=j;
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"Enter the number you want to find the square root of:";
    cin>>n;

    long long int integer=integerpart(n);
    if(n<0){
        return 0;
    }
    cout<<"The interger part of the square root of "<<n<<" is:"<<integer<<endl;
    double decimal=decimalpart(n,3,integer);
    cout<<"The exact square root of "<<n<<" is:"<<decimal<<endl;
}
/*                            ✅ Why start <= end is better here:
We are trying to find the largest mid such that mid * mid <= n.
When start == end, it might still be the correct answer.
If you stop at start < end, you skip checking the last possible candidate.

        🔍 Tiny Test Case Example:
Let’s say n = 1:

Iteration	start	end	  mid	mid²	action
1	          0	     1	   0	0	    move right
2	          1	     1	   1	1	    ✅ exact match

If you use while (start < end), loop ends before checking mid = 1.
*/