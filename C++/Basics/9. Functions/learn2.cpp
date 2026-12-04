#include <bits/stdc++.h>
using namespace std;

// Pass by Value
void doSomething(int num){
    cout << num << endl;
    num+=5;
    cout << num << endl;
    num+=5;
    cout << num << endl;
    num+=5;
}

// Pass by Reference
void doSomething2(int &num2){ // & important
    cout << num2 << endl;
    num2+=5;
    cout << num2 << endl;
    num2+=5;
    cout << num2 << endl;
    num2+=5;
}


int main()
{
    int num = 10;
    doSomething(num); // We are sending copy of num
    cout << num << endl; // Original num was not chaged by the function
    
    int num2 = 10;
    doSomething2(num2); // We are sending original of num2
    cout << num2 << endl; 

    return 0;
}

// Imp: Arrays are always passed in function's parameter as refernce, Means all the chages made by function will reflect to original array.