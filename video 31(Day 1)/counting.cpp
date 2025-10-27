#include<iostream> 
using namespace std;

void printHead(int n) {
    //base case
    if(n == 0) {
        return;
    }
    //Recursive Call
    printHead(n-1);
    cout <<n<<" ";
}
void printTail(int n){
    // base case
    if(n==0){
        return;
    }
    //Recursive Call
    cout <<n<<" ";
    printTail(n-1);
}

int main() {
    int n;
    cin >> n;

    cout<<"Head Recursive Call."<<endl;
    printHead(n);

    cout<<endl;

    cout<<"Tail Recursive Call."<<endl;
    printTail(n);
}