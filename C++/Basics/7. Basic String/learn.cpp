#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Ayush"; // Group of character
       
    cout << s[0]; // A: 0 based indexing

    int len = s.size();
    cout << s[len - 1]; // Since 0 based indexing

    s[len - 1] = 'Z'; // '' because groups of character is string
    cout << s[len - 1];
    
    return 0;
}