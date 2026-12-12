#include <iostream>
#include <climits>   // For INT_MAX and INT_MIN (like <limits.h> in C)
#include <cmath>     // For pow(), sqrt(), abs()
#include <algorithm> // For min(), max(), swap()
using namespace std;

// Pass by Reference: modifies original variables directly
void swapNums(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Default Parameter: if no argument is passed, n defaults to 3
int factorial(int n = 3) {
    int ans = 1;
    for (int i = 1; i <= n; i++) ans *= i;
    return ans;
}

// Function Overloading: same function name, different parameter types/counts
void swapNums(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
}
int main() {
    // Your code here
    int a, b;
cin >> a >> b;                 // Equivalent to scanf("%d %d", &a, &b);
cout << a + b << endl;         // Equivalent to printf("%d\n", a + b);
cout << "Val: " << a << "\n";  // "\n" is faster than endl
  
bool isPrime = true;
/*
Used heavily in Lecture 13 and Lecture 16 for
 overflow checks and finding min/max elements:
 INT_MAX = 2^{31} - 1 = 2147483647 
 INT_MIN = -2^{31} = -2147483648
*/

int arr[5] = {10, 20, 30, 40, 50};
int zeros[5] = {0}; // Initializes all 5 elements to 0 (only works for 0)

// Number of elements in a static array:
int n = sizeof(arr) / sizeof(arr[0]);

for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
}

int list[5];
for (int i=0;i<5;i++){
    cin >> list[i];
}
for (int i=0;i<n;i++){
    cout << list[i] << "\n";
}
return 0;
}