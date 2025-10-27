#include<iostream>
using namespace std;

void snippet1() {
    int first = 8;
    int second = 18;
    int *ptr = &second;
    *ptr = 9;
    cout << first << " " << second << endl;
}

void snippet2() {
    int first = 6;
    int *p = &first;
    int *q = p;
    (*q)++;
    cout << first << endl;
}

void snippet3() {
    int first = 8;
    int *p = &first;
    cout << (*p)++ << " ";
    cout << first << endl;
}

void snippet4() {
    int *p = nullptr;
    cout << "Cannot dereference null pointer safely." << endl;
}

void snippet5() {
    int first = 8;
    int second = 11;
    int *third = &second;
    first = *third;
    *third = *third + 2;
    cout << first << "  " << second << endl;
}

void snippet6() {
    float f = 12.5;
    float p = 21.5;
    float* ptr = &f;
    (*ptr)++;
    *ptr = p;
    cout << *ptr << " " << f << " " << p << endl;
}

void snippet7() {
    int arr[5];
    int *ptr;
    cout << sizeof(arr) << " " << sizeof(ptr) << endl;
}

void snippet8() {
    int arr[] = {11, 21, 13, 14};
    cout << *(arr) << " " << *(arr+1) << endl;
}

void snippet9() {
    int arr[6] = {11, 12, 31};
    cout << arr << " " << &arr << endl;
}

void snippet10() {
    int arr[6] = {11, 21, 13};
    cout << (arr + 1) << endl;
}

void snippet11() {
    int arr[6] = {11, 21, 31};
    int *p = arr;
    cout << p[2] << endl;
}

void snippet12() {
    int arr[] = {11, 12, 13, 14, 15};
    cout << *(arr) << " " << *(arr + 3) << endl;
}

void snippet13() {
    cout << "Invalid: arr++ is not allowed (array name is const)." << endl;
}

void snippet14() {
    char ch = 'a';
    char* ptr = &ch;
    ch++;
    cout << *ptr << endl;
}

void snippet15() {
    char arr[] = "abcde";
    char *p = &arr[0];
    cout << p << endl;
}

void snippet16() {
    char arr[] = "abcde";
    char *p = &arr[0];
    p++;
    cout << p << endl;
}

void snippet17() {
    char str[]= "babbar";
    char *p = str;
    cout << str[0] << " " << p[0] << endl;
}

void snippet18() {
    auto update = [](int *p){ *p = (*p)  *  2; };
    int i = 10;
    update(&i);
    cout << i << endl;
}

void snippet19() {
    auto fun = [](int arr[]) {
        cout << arr[0] << " ";
    };
    int arr[] = {11, 12, 13, 14};
    fun(arr + 1);
    cout << arr[0] << endl;
}

void snippet20() {
    auto square = [](int *p){
        int a = 70;
        p = &a;
        *p = (*p) * (*p);
    };
    int a = 70;
    square(&a);
    cout << a << endl;
}

void snippet21() {
    int first = 10;
    int *p = &first;
    int **q = &p;
    int second = 20;
    *q = &second;
    (*p)++;
    cout << first << " " << second << endl;
}

void snippet22() {
    int first = 110;
    int *p = &first;
    int **q = &p;
    int second = (**q)++ + 9;
    cout << first << " " << second << endl;
}

void snippet23() {
    int first = 100;
    int *p = &first;
    int **q = &p;
    int second = ++(**q);
    int *r = *q;
    ++(*r);
    cout << first << " " << second << endl;
}

void snippet24() {
    auto increment = [](int **p){ ++(**p); };
    int num = 110;
    int *ptr = &num;
    increment(&ptr);
    cout << num << endl;
}

void snippet25() {
    int arr[] = {41, 52, 36, 74};
    int *p = (arr + 1);
    cout << *arr + 8 << endl;
}

void snippet26() {
    char *p;
    char str[] = "pqrstuv";
    p = str;
    p += 3;
    cout << p << endl;
}

void snippet27() {
    char arr[20];
    int i;
    for(i = 0; i < 10; i++) {
        *(arr + i) = 65 + i;
    }
    *(arr + i) = '\0';
    cout << arr << endl;
}

void snippet28() {
    float arr[5] = {12.5, 10.0, 13.5, 90.5, 0.5};
    float *ptr1 = &arr[0];
    float *ptr2 = ptr1 + 3;
    cout << *ptr2 << " ";
    cout << ptr2 - ptr1 << endl;
}

void snippet29() {
    char st[] = "ABCD";
    for(int i = 0; st[i] != '\0'; i++) {
        cout << st[i] << *(st)+i << *(i+st) << i[st];
    }
    cout << endl;
}

void snippet30() {
    auto Q = [](int z) { z += z; cout << z << " "; };
    auto P = [&Q](int *y) {
        int x = *y + 2;
        Q(x);
        *y = x - 1;
        cout << x << " ";
    };
    int x = 5;
    P(&x);
    cout << x << endl;
}

void snippet31() {
    int ***r, **q, *p, i = 8;
    p = &i;
    (*p)++;
    q = &p;
    (**q)++;
    r = &q;
    cout << *p << " " << **q << " " << ***r << endl;
}

void snippet32() {
    auto f = [](int x, int *py, int **ppz) {
        int y, z;
        **ppz += 1;
        z = **ppz;
        *py += 2;
        y = *py;
        x += 3;
        return x + y + z;
    };
    int c = 4, *b, **a;
    b = &c;
    a = &b;
    cout << f(c, b, a) << endl;
}

int main() {
    int choice = 1;
    while (true) {
        switch (choice) {
            case 1: snippet1(); break;
            case 2: snippet2(); break;
            case 3: snippet3(); break;
            case 4: snippet4(); break;
            case 5: snippet5(); break;
            case 6: snippet6(); break;
            case 7: snippet7(); break;
            case 8: snippet8(); break;
            case 9: snippet9(); break;
            case 10: snippet10(); break;
            case 11: snippet11(); break;
            case 12: snippet12(); break;
            case 13: snippet13(); break;
            case 14: snippet14(); break;
            case 15: snippet15(); break;
            case 16: snippet16(); break;
            case 17: snippet17(); break;
            case 18: snippet18(); break;
            case 19: snippet19(); break;
            case 20: snippet20(); break;
            case 21: snippet21(); break;
            case 22: snippet22(); break;
            case 23: snippet23(); break;
            case 24: snippet24(); break;
            case 25: snippet25(); break;
            case 26: snippet26(); break;
            case 27: snippet27(); break;
            case 28: snippet28(); break;
            case 29: snippet29(); break;
            case 30: snippet30(); break;
            case 31: snippet31(); break;
            case 32: snippet32(); break;
            default:
                cout << "Invalid choice or all snippets done." << endl;
                return 0;
        }
        cout << "\nPress " << (choice + 1) << " for Snippet " << (choice + 1) << " or 0 to Exit: ";
        cin >> choice;
        if (choice == 0) {
            cout << "Exiting..." << endl;
            break;
        }
    }
    return 0;
}
