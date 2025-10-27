#include<iostream>
#include<vector>
using namespace std;

vector<int> sumofArrays(int arr1[],int arr2[],int n,int m){
    int i=n-1;
    int j=m-1;
    vector<int> ans;
    int carry=0;
    // STEP 1: Both i and j are valid (add from both arrays)
    while(i>=0 && j>=0){
        int val1=arr1[i];
        int val2=arr2[j];

        int sum=val1+val2+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;
        j--;
    }
    //  STEP 2: Only arr1 has remaining digits (i >= 0)
    while(i>=0){
        int sum=arr1[i]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;
    }
    //  STEP 2: Only arr2 has remaining digits (j >= 0)
    while(j>=0){
        int sum=arr2[j]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        j--;
    }
    // Step 4: If carry remains
    while(carry!=0){
        int sum=carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
    }
    int s=0;
    int e=ans.size()-1;
    while(s<e){
        swap(ans[s++], ans[e--]);
    }
    return ans;
}
void printVector(const vector<int>& ans) {
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i];
        if (i != ans.size() - 1) cout << ",";
    }
    cout << endl;
}
int main(){
    int arr1[]={3,2};
    int n=2;
    int arr2[]={1,6,9};
    int m=3;

    vector<int>result=sumofArrays(arr1,arr2,n,m);
    printVector(result);
}