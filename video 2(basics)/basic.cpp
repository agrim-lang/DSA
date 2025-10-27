#include<iostream>
using namespace std;
int main()
{
    int a=234;
    cout<< a << endl;

    char b='v';
    cout<< b << endl;

    bool bl=true;
    cout<< bl << endl;

    float f=45.6;
    cout<< f << endl;

    double d=34.5;
    cout<< d << endl;

    int size=sizeof(bl);
    cout<< "Size of h is:" <<size <<endl;

    int size1=sizeof(a);
    cout<< "Size of a is:" <<size1 <<endl;

    int size2=sizeof(b);
    cout<< "Size of b is:" <<size2 <<endl;

    int size3=sizeof(f);
    cout<< "Size of f is:" <<size3 <<endl;

    int size4=sizeof(d);
    cout<< "Size of d is:" <<size4 <<endl;

    int c='c';
    cout<< c << endl;

    char ch=99;
    cout<< ch << endl;

    char ch1=123456;
    cout<< ch1 << endl;

    unsigned int e=-121;
    cout<< e << endl;

    int g=2.0/5;
    cout<<g<<endl;
    cout<<2.0/5<<endl;

    int h=2;
    int j=3;

    bool first=(h==j);
    cout<<first<<endl;

    bool second=(h>j);
    cout<<second<<endl;

    bool third=(h<j);
    cout<<third<<endl;

    bool fourth=(h>=j);
    cout<<fourth<<endl;

    bool fifth=(h<=j);
    cout<<fifth<<endl;

    bool sixth=(h!=j);
    cout<<sixth<<endl;
    
    int i=23;
    cout<<!i<<endl;

}