#include<iostream>
using namespace std;

int main () {
    int *x = 0; 
    cout << *x << endl;  // ❌ DON'T dereference null pointer

    int z = 5;
    int *q = &z;
    cout << q << endl;
    cout << *q << endl;

    int *y = 0;
    y = &z;
    cout << y << endl;
    cout << *y << endl;

    int num = 5;
    int a = num;
    cout << "a before " << num << endl;
    a++;
    cout << "a after " << num << endl;

    int *p  = &num;
    cout << "before " << num << endl;
    (*p)++;
    cout << "after " << num << endl;

    int *r = p;
    cout << p <<" - " << r << endl;
    cout << *p <<" - " << *r << endl;

    int i = 3;
    int *t = &i;
    cout <<  (*t)++ << endl;
    *t = *t +1;
    cout << *t << endl;
    cout << " before t " << t << endl;
    t = t + 1;
    cout << " after t " << t << endl;
}
