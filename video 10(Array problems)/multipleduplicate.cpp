 #include<iostream>
 using namespace std;

void findDuplicate(int num[],int n,int result[],int &k){
    int freq[100]={0};
    for(int i=0;i<n;i++){
        int number=num[i];
        freq[number]=freq[number]+1;
    }
    k=0;
    for(int i=1;i<=n;i++){
        int count=freq[i];
        if(count==2){
            result[k]=i;
            k=k+1;
        }
    }
}
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int arr[100];
    cout<<"Enter the array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int result[100],k;

    findDuplicate(arr,n,result,k);
    printArray(result,k);
}
 /*                               How &k works in your program

You're finding numbers that appear exactly twice, and storing them in result[].

But you also need to know:

❓ How many results did we find?

This number is stored in variable k.

You want k to reflect the correct value back in main() — that’s why you pass k by reference using &k.

*/

   /*                         ✅ Yes — in simple terms, you can say:

“Whenever we return results using an array, and we want to know how many elements were stored, we should use &k (pass by reference).”

This is a common C++ trick when:

You return results using an array

But you cannot return the size of that array directly

So you use &k to send back the number of elements filled in the array

                                🧠 Think of it like this:
C++ does not return arrays directly from functions (like some other languages).

So you:

Create the result array in main()

Fill it in the function

Use &k to tell main() how many results you added

                                ✅ So Yes, in short:
When you use a function to fill an array and you want to know how many elements were added,
you should use &k to return the size of that result array.

*/