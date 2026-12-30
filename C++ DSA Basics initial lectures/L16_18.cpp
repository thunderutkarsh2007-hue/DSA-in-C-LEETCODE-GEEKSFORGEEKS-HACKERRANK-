/*
================================================================================
                STUDY NOTES: LECTURE 16 — INTRODUCTION TO ARRAYS
================================================================================
1. CORE DEFINITION & INTUITION
   - An array is a fixed-size collection of HOMOGENEOUS (same data type)
     elements stored in CONTIGUOUS memory locations in RAM.
   - Store-Room Analogy: Instead of renting 1,000 scattered rooms and tracking
     1,000 separate addresses, renting 1,000 adjacent rooms means you only need
     to track TWO numbers: the starting (base) address and the total count.

2. BYTE-ADDRESSABLE RAM & 32-BIT VS. 64-BIT PROCESSORS
   - RAM is byte-addressable: every single byte (8 bits) has a unique address.
   - 32-bit processor -> 32-bit addresses -> max 2^32 bytes = 4 GB of RAM.
   - 64-bit processor -> 64-bit addresses -> max 2^64 bytes (8 GB, 16 GB, 32 GB+).

3. O(1) ADDRESS FORMULA & WHY 0-BASED INDEXING EXISTS
   - The array name (arr) stores the base address (address of arr[0]).
   - For an int array (4 bytes per int), elements sit 4 bytes apart:
     e.g., 500, 504, 508, 512...
   - Direct hardware formula to access arr[i] in O(1) constant time:
         Address(arr[i]) = Base_Address + i * sizeof(data_type)
   - Why 0-based indexing (0 to n-1)?
     With 1-based indexing, the CPU would compute:
         Base_Address + (i - 1) * sizeof(data_type)
     Adding an extra subtraction instruction on EVERY array lookup.
     Starting at index 0 eliminates that subtraction.

4. KEY RULES & COMMON TRAPS
   - Static Sizing: Always use compile-time constants (int arr[1000]), NOT
     runtime variables (int arr[n]) — VLAs are non-standard in C++ and risk
     stack overflow.
   - Array Length: int len = sizeof(arr) / sizeof(arr[0]);
   - No Bounds Checking: C++ does NOT check if an index is valid. Accessing
     arr[n] or arr[-1] reads/corrupts adjacent memory (undefined behavior).
   - No Direct Copy: arr1 = arr2 is ILLEGAL (array name acts as a constant
     pointer to the first element).
   - Passing to Functions: Only the base pointer is passed (size info is lost),
     so always pass the array size 'n' as a separate parameter.
================================================================================
*/

#include <iostream>
#include <climits>   // For INT_MAX and INT_MIN
using namespace std;

// Helper function to print an array (size MUST be passed separately)
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";                                               
}

// ============================================================================
// PRACTICE PROBLEM 1: Min and Max in Array
// GFG: https://www.geeksforgeeks.org/problems /find-minimum-and-maximum-element-in-an-array4428/1
// ============================================================================
void findMinMax(int arr[], int n) {
    int minVal = INT_MAX; // Any element will be <= INT_MAX
    int maxVal = INT_MIN; // Any element will be >= INT_MIN (works for all-negative arrays!)

    for (int i = 0; i < n; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    cout << "Min element: " << minVal << "\n";
    cout << "Max element: " << maxVal << "\n";
}
                                                  
// ============================================================================
// PRACTICE PROBLEM 2: Linear Search (Array Search)
// GFG: https://www.geeksforgeeks.org/problems/search-an-element-in-an-array-1587115621/1
// ============================================================================
int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i; // Found at index i
        }
    }
    return -1; // Not found
}

// ============================================================================
// PRACTICE PROBLEM 3: Sum of Array
// GFG: https://www.geeksforgeeks.org/problems/sum-of-array2326/1
// ============================================================================
int sumOfArray(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    // ========================================================================
    // 5 WAYS TO DECLARE & INITIALIZE ARRAYS
    // ========================================================================

    // 1. Explicit size + full initialization
    int arr1[5] = {6, 8, 5, 1, 9};
    cout << "1. Full init:     ";
    printArray(arr1, 5);

    // 2. Compiler infers size automatically (size = 4)
    int arr2[] = {3, 8, 2, 9};
    int len2 = sizeof(arr2) / sizeof(arr2[0]); // Total bytes / bytes per int
    cout << "2. Inferred size (" << len2 << "): ";
    printArray(arr2, len2);

    // 3. Runtime user input via loop (uncomment to test interactively)
    /*
    int arr3[5];
    cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr3[i];
    }
    */

    // 4. Partial initialization (remaining elements default to 0)
    int arr4[5] = {2, 4}; // -> {2, 4, 0, 0, 0}
    cout << "4. Partial init:  ";
    printArray(arr4, 5);

    // 5. Zero-initialize all elements (ONLY works for 0, NOT {1}!)
    int arr5[5] = {0}; // -> {0, 0, 0, 0, 0}
    cout << "5. Zero init:     ";
    printArray(arr5, 5);

    // NOTE: An uninitialized local array (int garbage[5];) holds GARBAGE values!

    // ========================================================================
    // VERIFYING CONTIGUOUS MEMORY & sizeof
    // ========================================================================
    cout << "\n--- Memory & sizeof Demo ---\n";
    cout << "Total bytes of arr1: " << sizeof(arr1) << " bytes\n";
    cout << "Bytes per int:       " << sizeof(arr1[0]) << " bytes\n";
    cout << "Element count:       " << sizeof(arr1) / sizeof(arr1[0]) << "\n";
    cout << "Contiguous addresses (notice +4 byte jumps in hex):\n";
    for (int i = 0; i < 5; i++) {
        cout << "  &arr1[" << i << "] = " << &arr1[i] << "\n";
    }

    //  ILLEGAL / UNDEFINED BEHAVIOR EXAMPLES (DO NOT UNCOMMENT):
    // arr1 = arr4;         // Compile error: cannot copy arrays using '='
    // cout << arr1[10];    // Out-of-bounds: garbage value / undefined behavior

    // ========================================================================
    // TESTING PRACTICE PROBLEMS
    // ========================================================================
    cout << "\n--- Practice Problems Demo ---\n";
    int sample[5] = {-12, 4, 23, -8, 15};
    int n = sizeof(sample) / sizeof(sample[0]);

    cout << "Sample array: ";
    printArray(sample, n);

    findMinMax(sample, n);
    cout << "Index of 23:  " << linearSearch(sample, n, 23) << "\n";
    cout << "Index of 99:  " << linearSearch(sample, n, 99) << "\n";
    cout << "Total sum:    " << sumOfArray(sample, n) << "\n";

    return 0;
          

  }


/*
===================================
=============================================
          STUDY NOTES: LECTURE 17 — MASTER ARRAYS BY SOLVING PROBLEMS
================================================================================
Video: http://www.youtube.com/watch?v=567332frcF0

--------------------------------------------------------------------------------
1. SEARCH AN ELEMENT IN AN ARRAY (LINEAR SEARCH)
--------------------------------------------------------------------------------
- Goal: Given an array and a target x, return its index if present, else -1.
- Why -1? Array indices start at 0, so -1 is impossible and cleanly signals
  "not found".
- Logic:
  1. Scan sequentially from index 0 to n - 1.
  2. The moment arr[i] == x, immediately stop (break/return i).
  3. If the loop finishes with no match, return -1.

- Practice Link (GFG):
  https://www.geeksforgeeks.org/problems/search-an-element-in-an-array-1587115621/1

--------------------------------------------------------------------------------
2. REVERSE AN ARRAY
--------------------------------------------------------------------------------
- Goal: Reverse the actual elements IN-PLACE inside the array (do not just
  print in reverse).
- Approach 1 (Extra Space):
  Create a temp array of size n, fill it by reading the original array backward,
  then copy temp back into the original array.
- Approach 2 (Optimal — Two-Pointer In-Place Swap):
  1. Place two pointers: start = 0 and end = n - 1.
  2. Swap arr[start] and arr[end], then do start++ and end--.
  3. Break Condition: Run ONLY while (start < end).
     - Even-length array: Pointers cross after the middle pair; continuing
       would undo previous swaps.
     - Odd-length array: Both meet at the center (start == end), which does
       not need to be swapped with itself.

--------------------------------------------------------------------------------
3. SECOND MAXIMUM (SECOND LARGEST DISTINCT ELEMENT)
--------------------------------------------------------------------------------
- Goal: Find the second largest DISTINCT value in the array.
- Intuition (School Height Line):
  First scan the entire line to find the tallest student; then scan again to
  find the tallest student EXCLUDING anyone with that maximum height.
- Two-Pass Logic:
  1. Pass 1: Find the largest element (initialize with INT_MIN or -1).
  2. Pass 2: Scan again, skip any element equal to largest, and track the
     maximum among all remaining elements.
- Edge Cases:
  - Duplicate maximums: e.g., [10, 5, 10] -> largest is 10, skip all 10s -> 5.
  - All elements identical: e.g., [10, 10, 10] -> no distinct second largest
    exists -> return -1.
  - Constraints Tip: Always read value constraints! If all array values are
    positive (e.g., 1 to 10^5), initializing with
    */

    /*
================================================================================
        STUDY NOTES: LECTURE 18 — TIME & SPACE COMPLEXITY (ZERO TO ADVANCE)
================================================================================
Video: https://www.youtube.com/watch?v=hUdqNPhXOh4

--------------------------------------------------------------------------------
1. WHAT IS TIME COMPLEXITY? (AND WHAT IT IS NOT)
--------------------------------------------------------------------------------
- Myth: Time complexity is the exact time (seconds/ms) a program takes to run.
- Why seconds fail: The same code runs at different speeds on an old laptop vs.
  a supercomputer, or under different CPU loads/compilers.
- Actual Definition: Time Complexity is the RATE OF GROWTH of the number of
  elementary operations as a function of the input size (N).
- Goal: A machine-independent way to compare algorithms (e.g., why two-pointer
  or sum-formula solutions beat brute force when N = 10^5 or 10^8).

--------------------------------------------------------------------------------
2. THE THREE ASYMPTOTIC NOTATIONS
--------------------------------------------------------------------------------
1. Big-O Notation   -> O(...)      [Worst Case / Upper Bound]
   - Maximum steps an algorithm can take (e.g., Linear Search when target is at
     the end or absent -> O(N)).
   - Most important for interviews & online judges: guarantees your code will
     NEVER perform worse than this bound.

2. Omega Notation   -> Omega(...)  [Best Case / Lower Bound]
   - Minimum steps an algorithm can take (e.g., Linear Search when target is at
     index 0 -> Omega(1)).

3. Theta Notation   -> Theta(...)  [Average Case / Tight Bound]
   - Used when upper and lower bounds grow at the exact same rate (e.g., Sum of
     an array ALWAYS visits all N elements -> Theta(N)).

--------------------------------------------------------------------------------
3. THE 4 GOLDEN RULES FOR COMPUTING BIG-O
--------------------------------------------------------------------------------
Example: Suppose an algorithm takes T(N) = 3*N^2 + 5*N + 12 operations.
1. Always analyze the WORST CASE (unless specified otherwise).
2. Drop constant multipliers: 3*N^2 -> N^2, 5*N -> N, 12 -> 1.
3. Drop lower-order (non-dominant) terms: keep ONLY the fastest-growing term.
   -> 3*N^2 + 5*N + 12  ==>  O(N^2).
4. Never merge independent input variables (N and M):
   - Sequential loops (0..N then 0..M) -> O(N + M)
   - Nested loops     (0..N inside 0..M) -> O(N * M)

--------------------------------------------------------------------------------
4. COMPLEXITY HIERARCHY (FASTEST -> SLOWEST)
--------------------------------------------------------------------------------
O(1) < O(log N) < O(sqrt(N)) < O(N) < O(N log N) < O(N^2) < O(N^3) < O(2^N) < O(N!)

ONLINE JUDGE CHEAT SHEET (~10^8 operations allowed per second):
- N <= 10 - 12      -> O(N!)           (Permutations, N-Queens)
- N <= 20 - 25      -> O(2^N)          (Subsets, Backtracking)
- N <= 500          -> O(N^3)          (Triple nested loops)
- N <= 10^3 - 10^4  -> O(N^2)          (Double nested loops, basic sorting)
- N <= 10^5 - 10^6  -> O(N log N)/O(N) (Merge/Quick Sort, Two Pointers)
- N <= 10^8         -> O(N) tight / O(sqrt(N)) / O(log N)
- N <= 10^18        -> O(log N) / O(1) (Binary Search, Fast Power, Math Formula)

--------------------------------------------------------------------------------
5. 10 CLASSIC LOOP COMPLEXITY PATTERNS
--------------------------------------------------------------------------------
 1. Fixed loop: for (i = 0; i < 100; i++)                  -> O(1)
 2. Single linear loop: for (i = 0; i < n; i++)            -> O(N)
 3. Step-by-k loop: for (i = 0; i < n; i += 2)             -> O(N)   (N/2 -> N)
 4. Two sequential loops: (0..n) then (0..n)               -> O(N)   (2N -> N)
 5. Two independent loops: (0..n) then (0..m)              -> O(N + M)
 6. Standard nested loop: i=0..n-1, j=0..n-1               -> O(N^2)
 7. Triangular nested loop: i=0..n-1, j=0..i               -> O(N^2) (N(N+1)/2)
 8. Logarithmic loop: for (i = 1; i < n; i *= 2)           -> O(log N)
 9. Square root loop: for (i = 1; i * i <= n; i++)         -> O(sqrt(N))
10. Linear + Log nested: i=0..n-1, j=1..n (j *= 2)         -> O(N log N)

BONUS (Harmonic Series):
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j += i)
    Total ops = N + N/2 + N/3 + ... + N/N = N * ln(N)      -> O(N log N)

--------------------------------------------------------------------------------
6. SPACE COMPLEXITY (AUXILIARY VS. TOTAL SPACE)
--------------------------------------------------------------------------------
Total Space Complexity = Input Space + Auxiliary Space

- Input Space:     Memory needed just to store the given input (e.g., arr[n] -> O(N)).
- Auxiliary Space: EXTRA temporary memory your algorithm allocates (temp arrays,
                   vectors, hash maps, recursion call stack).
- Interview Rule:  When asked for "Space Complexity", interviewers almost always
                   mean AUXILIARY SPACE.

Examples from Lecture 17:
- Reverse Array using temp[n]:       Auxiliary Space = O(N)
- Reverse Array using Two Pointers:  Auxiliary Space = O(1)  (only start & end)
- Fibonacci using arr[n]:            Auxiliary Space = O(N)
- Fibonacci using 3 variables:       Auxiliary Space = O(1)
- Creating an N x N 2D matrix:       Auxiliary Space = O(N^2)
================================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n = 1000; // Try changing n to 100, 1000, or 10000 to see how ops scale!
    cout << "=== Operation Count Comparison for N = " << n << " ===\n\n";

    // 1. O(1) — Constant Time
    long long ops = 0;
    for (int i = 0; i < 10; i++) {
        ops++;
    }
    cout << "1. O(1)         [fixed 10]       -> " << ops << " ops\n";

    // 2. O(log N) — Logarithmic Time (doubling / halving)
    ops = 0;
    for (int i = 1; i < n; i *= 2) {
        ops++;
    }
    cout << "2. O(log N)     [i *= 2]         -> " << ops << " ops\n";

    // 3. O(sqrt(N)) — Square Root Time
    ops = 0;
    for (int i = 1; i * i <= n; i++) {
        ops++;
    }
    cout << "3. O(sqrt(N))   [i * i <= n]     -> " << ops << " ops\n";

    // 4. O(N) — Linear Time
    ops = 0;
    for (int i = 0; i < n; i++) {
        ops++;
    }
    cout << "4. O(N)         [0..n-1]         -> " << ops << " ops\n";

    // 5. O(N log N) — Linearithmic Time (Linear outer + Log inner)
    ops = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n; j *= 2) {
            ops++;
        }
    }
    cout << "5. O(N log N)   [N * log N]      -> " << ops << " ops\n";

    // 6. O(N log N) — Harmonic Series Bonus Pattern
    ops = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j += i) {
            ops++;
        }
    }
    cout << "6. O(N log N)   [Harmonic j+=i]  -> " << ops << " ops\n";

    // 7. O(N^2) — Triangular Nested Loop: N*(N+1)/2
    ops = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            ops++;
        }
    }
    cout << "7. O(N^2)       [Triangular]     -> " << ops << " ops\n";

    // 8. O(N^2) — Full Nested Loop: N * N
    ops = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            ops++;
        }
    }
    cout << "8. O(N^2)       [Full N x N]     -> " << ops << " ops\n";

    return 0;
}