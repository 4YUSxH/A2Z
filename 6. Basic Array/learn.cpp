#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -> 1D Array
    int arr[5]; // Array of integars

    cin >> arr[0] >> arr[1] >> arr[2] >> arr[3] >> arr[4];

    arr[1]+=10; // We can perform operations

    arr[3] = 20; // We can change the values

    cout << arr[1], arr[3];

    // -> 2D Array
    int arr2[3][5]; // 3 Rows, 5 Columns

    /*
    arr2 = [1, 2, 3, 4, 5
            1, 2, 3, 4, 5]
    */

    cout << arr2[0][0]; // First element
    cout << arr2[0][1]; // Second element, so on like matrix

    return 0;
}

// Arrays is used when you want to store finite same datatypes of data multiple times.
// Array's elements are store in consecutive memory addresss, We dont know the memory address of the first element but we know the second element will take place after the first one and so on

// When you declare variables and dont assign any values to them then C++ will assign some garbage values to them