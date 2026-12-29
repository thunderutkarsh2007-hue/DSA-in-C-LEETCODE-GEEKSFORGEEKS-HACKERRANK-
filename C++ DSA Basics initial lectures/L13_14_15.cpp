/*
Add Digits (LeetCode 258): https://leetcode.com/problems/add-digits/

Leap Year (GFG): https://www.geeksforgeeks.org/problems/leap-year0943/1
ajeeb
***Reverse Integer (LC 7): https://leetcode.com/problems/reverse-integer/
important*****
Power of Two (LC 231): https://leetcode.com/problems/power-of-two/
Sqrt(x) (LC 69): https://leetcode.com/problems/sqrtx/
Palindrome Number (LC 9): https://leetcode.com/problems/palindrome-number/
Complement of Base 10 Integer (LC 1009): https://leetcode.com/problems/complement-of-base-10-integer/

*/

/*



Distribute in Circle (InterviewBit): https://www.interviewbit.com/problems/distribute-in-circle/
Number of 1 Bits (LC 191): https://leetcode.com/problems/number-of-1-bits/
Count Set Bits (GFG): https://www.geeksforgeeks.org/problems/set-bits0143/1
Count Set Bits in 1 to n (GFG): https://www.geeksforgeeks.org/problems/count-total-set-bits-1587115620/1
Bit Difference (GFG): https://www.geeksforgeeks.org/problems/bit-difference-1587115620/1

// Q) toggle every character

if (ch>='a' && ch<='z') ch=ch-'a'+'A';
if (ch>='A' && ch<='Z') ch=ch-'A'+'a';                    
//https://leetcode.com/problems/to-lower-case/submissions/2215925289/

// Q) Armstrong number
// https://www.geeksforgeeks.org/problems/armstrong-numbers2727/1
//https://www.geeksforgeeks.org/problems/toggle-case/1



// Q find trailing zeroes in a factorial
//https://leetcode.com/problems/factorial-trailing-zeroes/

Nim Game (LC 292): https://leetcode.com/problems/nim-game/
Bishop Moves (InterviewBit): https://www.interviewbit.com/problems/total-moves-for-bishop/
Trailing Zeroes in Factorial (GFG): https://www.geeksforgeeks.org/problems/trailing-zeroes-in-factorial5134/1
Valid Rectangle (InterviewBit): https://www.interviewbit.com/problems/is-rectangle/


*/

/*
================================================================================
                    STUDY NOTES: FUNCTION OVERLOADING IN C++
================================================================================
1. WHAT IS FUNCTION OVERLOADING?
   - Multiple functions in the same scope can share the EXACT SAME NAME,
     as long as their parameter lists differ (in count, type, or order).
   - It is Compile-Time Polymorphism (static binding): the compiler decides
     which version to call BEFORE the program runs.
   - C vs. C++: C does NOT support function overloading (every function needs
     a unique name). C++ supports it via Name Mangling.

2. HOW IT WORKS UNDER THE HOOD (NAME MANGLING):
   - At compile time, the C++ compiler encodes the function name + parameter
     types into a unique internal symbol (e.g., area(int) -> _Z4areai,
     area(double) -> _Z4aread). Zero runtime overhead!
================================================================================
*/

// #include <iostream>
// using namespace std;

// // ============================================================================
// // VALID WAY 1: Different NUMBER of parameters
// // ============================================================================
// int add(int a, int b) {
//     return a + b;
// }

// int add(int a, int b, int c) {
//     return a + b + c;
// }

// // ============================================================================
// // VALID WAY 2: Different DATA TYPES of parameters
// // ============================================================================
// void swapNums(int &a, int &b) {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// void swapNums(float &a, float &b) {
//     float temp = a;
//     a = b;
//     b = temp;
// }

// // Another example combining Way 1 & Way 2:
// int area(int side) {                    // Square
//     return side * side;
// }

// int area(int length, int breadth) {     // Rectangle
//     return length * breadth;
// }

// double area(double radius) {            // Circle
//     return 3.14159 * radius * radius;
// }

// // ============================================================================
// // VALID WAY 3: Different ORDER of parameter types
// // ============================================================================
// void printInfo(int age, double score) {
//     cout << "[int, double] Age: " << age << ", Score: " << score << "\n";
// }

// void printInfo(double score, int age) {
//     cout << "[double, int] Score: " << score << ", Age: " << age << "\n";
// }

// // ============================================================================
// // INVALID OVERLOADING (COMPILE ERRORS — DO NOT DO THESE)
// // ============================================================================

// /*
// // ❌ INVALID 1: Differing ONLY in return type
// int getVal(int x) { return x; }
// double getVal(int x) { return x * 1.0; }
// // Error: compiler cannot pick a version based on return type alone.

// // ❌ INVALID 2: Differing ONLY in parameter names
// void show(int a) { cout << a; }
// void show(int b) { cout << b; }
// // Error: parameter names are ignored; both have the exact same signature.
// */

// // ============================================================================
// // COMMON EXAM & CODING TRAPS (AMBIGUITY ERRORS)
// // ============================================================================

// // --- TRAP 1: Overloading + Default Parameters ---
// void trapDefault(int a) {
//     cout << "Single param version: " << a << "\n";
// }

// void trapDefault(int a, int b = 10) {
//     cout << "Default param version: " << a << ", " << b << "\n";
// }
// // Calling trapDefault(5); -> ❌ COMPILE ERROR: call is ambiguous!
// // Calling trapDefault(5, 20); -> ✅ Valid (only matches the 2-param version)

// // --- TRAP 2: float vs. double literals ---
// void testLiteral(int x) {
//     cout << "int version: " << x << "\n";
// }

// void testLiteral(float x) {
//     cout << "float version: " << x << "\n";
// }
// // Decimal literals like 3.5 are 'double' by default in C++.
// // Calling testLiteral(3.5);  -> ❌ COMPILE ERROR: ambiguous (double -> int or float?)
// // Calling testLiteral(3.5f); -> ✅ Valid (explicit float literal)

// // ============================================================================
// // MAIN: Testing all valid overloaded functions
// // ============================================================================
// int main() {
//     // 1. Different number of parameters
//     cout << "add(2, 3) = " << add(2, 3) << "\n";
//     cout << "add(2, 3, 4) = " << add(2, 3, 4) << "\n\n";

//     // 2. Different data types
//     int x = 10, y = 20;
//     swapNums(x, y);
//     cout << "Swapped ints: " << x << ", " << y << "\n";

//     float p = 1.5f, q = 2.5f;
//     swapNums(p, q);
//     cout << "Swapped floats: " << p << ", " << q << "\n\n";

//     cout << "Square area(5) = " << area(5) << "\n";
//     cout << "Rectangle area(4, 6) = " << area(4, 6) << "\n";
//     cout << "Circle area(2.5) = " << area(2.5) << "\n\n";

//     // 3. Different order of parameter types
//     printInfo(20, 95.5);
//     printInfo(95.5, 20);
//     cout << "\n";

//     // 4. Avoiding Trap 1 & Trap 2
//     // trapDefault(5);     // ❌ Uncommenting this causes an ambiguity error
//     trapDefault(5, 20);    // ✅ Works

//     // testLiteral(3.5);   // ❌ Uncommenting this causes an ambiguity error
//     testLiteral(3.5f);     // ✅ Works (explicit float literal)

//     return 0;
// }

// /*
// ================================================================================
//                             QUICK REVISION SUMMARY
// ================================================================================
// - Different number of parameters             -> VALID
// - Different parameter data types             -> VALID
// - Different order of parameter types         -> VALID
// - Different return type ONLY                 -> INVALID (Compile Error)
// - Different parameter names ONLY             -> INVALID (Compile Error)
// - Overloading + conflicting default params   -> AMBIGUOUS (Compile Error)
// - Passing double (3.5) to int/float overload -> AMBIGUOUS (Use 3.5f or double)
// ================================================================================
// */





