#include<iostream>
#include <algorithm>
using namespace std;

bool isPossible(int stalls[],int k,int mid,int n){
    int cowCount=1;// First cow placed at first stall
    int lastPos=stalls[0];// Position of the last cow placed

    for(int i=0;i<n;i++){
        if(stalls[i]-lastPos>=mid){
            cowCount++;// Place a new cow
            if(cowCount==k){
                return true; // Successfully placed all cows
            }
            lastPos=stalls[i]; // Update last position
        }
    }
    return false;
}

int aggressiveCows(int stalls[], int k)
{
    int n=6;
   sort(stalls, stalls + n);// Always sort the stalls
    int s=0;// Minimum possible distance
    int e=stalls[n-1];// Maximum distance (between first and last stall)
    int ans=-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(isPossible(stalls,k,mid,n)){
            ans=mid; // It's possible, try for a bigger distance
            s=mid+1;
        }
        else{
            e=mid-1;// Not possible, reduce distance
        }
    }
    return ans;
}
int main(){
    int stalls[]={0, 3, 4, 7, 10, 9};
    int n=6;
    int k=4;
    int answer=aggressiveCows(stalls,k);
    cout<<answer<<endl;
}