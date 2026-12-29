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