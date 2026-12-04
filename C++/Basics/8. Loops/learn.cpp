#include <bits/stdc++.h>
using namespace std;

int main()
{
    // For
    for(int i=1; i<=10; i++){
        cout << "Hey" << endl;
    } // Intialize, Check, Print, Update

    // Whlie
    int j=0; // Intialize
    while(j<5){ // Check
        cout << "Hello" << endl; // Print
        j++; // Update
    }

    // Do-While
    int k=2;
    do{
        cout << "Unique";
        k++;
    } while (k<=1);
    // Condition is false but this will execute for the first time

    return 0;
}

// Loops repeat the code for the desired times