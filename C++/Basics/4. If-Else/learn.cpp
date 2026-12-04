
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int marks;
    cin >> marks;

    if(marks < 25) cout << "F";
    else if(marks <= 44) cout << "E";
    else if(marks <= 49) cout << "D";
    else if(marks <= 59) cout << "C";
    else if(marks <= 79) cout << "B";
    else if(marks <= 100) cout << "A";
    else cout << "Invalid marks";

    return 0;
}

// If the above line of else if is true then none of the below else-if lines will not be executed