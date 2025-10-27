#include<iostream>
#include<climits>// Include this at the top to use INT_MAX and INT_MIN
using namespace std;

    // Finding the maximum and minimum element of an array

    int getmin(int arr[],int n)
    {
         int min= INT_MAX;
        // int mini= INT_MAX;
        for(int i=0;i<n;i++){
            //mini=min(mini,arr[i]);(Inbuilt or predefined function for finding minimum)
           if(arr[i]<min){
                min=arr[i];
            }
        }
        return min;
    }
    /* Dry Run:
i (index)	arr[i]	Current min	Condition Checked	New min
    0	       8	INT_MAX     8 < INT_MAX → true	8
    1	       3	8	        3 < 8 → true	    3
    2	       7	3	        7 < 3 → false	    3
    3	       1	3	        1 < 3 → true	    1
    4	       9	1	        9 < 1 → false	    1

✅ Final Output: 1 (Minimum value) */

    int getmax(int arr[],int n)
    {
        int max= INT_MIN;
        // int maxi= INT_MIN;
        for(int i=0;i<n;i++){
           // maxi=max(maxi,arr[i]);(Inbuilt or predefined function for finding maximum)
            if(arr[i]>max){
                max=arr[i];
            }
        }
        return max;
    }
   /* Dry Run:
i (index)	arr[i]	Current max	Condition Checked	New max
    0	       8	INT_MIN	    8 > INT_MIN → true	8
    1	       3	8	        3 > 8 → false	    8
    2	       7	8	        7 > 8 → false	    8
    3	       1	8	        1 > 8 → false	    8
    4	       9	8	        9 > 8 → true	    9

✅ Final Output: 9 (Maximum value) */

    int main()
    {
        int size;
        cin>>size;

        int num[100];
        for(int i=0;i<size;i++){
            cin>>num[i];
        }
        cout<<"Maximum value is:"<<getmax(num,size)<<endl;
        cout<<"Minimum value is:"<<getmin(num,size)<<endl;
    }