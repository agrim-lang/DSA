#include<iostream>
using namespace std;

int main()
{
   int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        // Printing Space first(1st triangle)
        int space=n-i;
        while(space){
            cout<<" ";
            space=space-1;
        }
        
        // Print second(2nd) triangle
        int j=1;
        while(j<=i){
            cout<<j;
            j=j+1;
        }

        // Print third(3rd) triangle
        int m=i-1;
        while(m){
            cout<<m;
            m=m-1;
        }
        cout<<endl;
        i=i+1;
    } 

   /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=0;
    while(i<n){
        // Printing first triangle
        int j=1;
        int m;
        m=n-i;
        while(j<=m){
            cout<<j;
            j=j+1;
        }    

    // Printing Second triangle(*)   
    int k=0;
        while(k<2*i){
            cout<<"*";
            k=k+1;
        }

    // Printing Third triangle
    j=n-i;
    while(j){
        cout<<j;
        j=j-1;
    }
    cout<<endl;
    i=i+1;
    }  */
} 