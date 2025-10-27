#include<iostream>
using namespace std;

/*void printarray(int size,int arr[])
{
    // Printing the array
    for(int i=0;i<size;i++){
        cout<<" "<<arr[i];
    }
    cout<<endl;
}

int main()
{
    int first[15]={2,7};
    printarray(15,first);

    int second[10]={0};
    printarray(10,second);

    int third[5]={1};
    printarray(5,third);
}*/

void update(int arr[],int n)
{
    cout<<"Inside the function"<<endl;

    // Updating the first element of the array
    arr[0]=66;

    // Printing the array
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Going back to the main function"<<endl;
}


    int main()
    {
        int arr[3]={1,2,3};
        update(arr,3);

        // Printing the array
        for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    }