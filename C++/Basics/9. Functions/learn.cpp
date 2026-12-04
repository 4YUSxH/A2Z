#include <bits/stdc++.h>
using namespace std;

void printName(string name){ // void function: Doesn't reutrn anything
    cout << "Hey " << name << endl;
}

int add(int num1, int num2){ // return function: will return int value
    int num3 = num1 + num2;

    return num3;
    // It should return any int value if not then it will return garbage value by itself
}

int main()
{
    string name;
    cin >> name;
    printName(name);

    // Using same code again
    string name2;
    cin >> name2;
    printName(name2);

    int num1, num2;
    cin >> num1, num2;
    int res = add(num1, num2);
    cout<< res;

    return 0;
}

/*
Functions are set of code which performs something for you.
Functions are used to modularise the code.
Functions are used to increase readability.
Functions are used to use same code multiple times.

Types: Void, Return, Parameterised, Non-Perameterised functions
*/