
// ==============================================
// QUADRATIC TIME COMPLEXITY - O(N^2)
// ==============================================

// Definition:
// Quadratic Time Complexity means the number
// of operations grows proportionally to the
// square of the input size (N).

// Explanation:
// When the input size is N, the total number
// of operations is approximately N * N.

// Mathematical Formula:
// N * N = N^2


// ----------------------------------------------
// Code Example:
// ----------------------------------------------

int n;
cin >> n;

for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << i << " " << j << endl;
    }
}

// Time Complexity: O(N^2)


// ----------------------------------------------
// How Does It Work?
// ----------------------------------------------

// Suppose N = 3:

// Outer Loop = 3 times
// Inner Loop = 3 times for each outer iteration.

// Total Operations:
// 3 * 3 = 9

// Suppose N = 5:
// 5 * 5 = 25 operations.

// Suppose N = 10:
// 10 * 10 = 100 operations.


// ----------------------------------------------
// Key Points:
// ----------------------------------------------

// 1. Nested loops often have O(N^2) complexity.
// 2. The outer loop runs N times.
// 3. The inner loop runs N times for each
//    outer loop iteration.
// 4. Total operations = N * N.
// 5. O(N^2) grows faster than O(N).
// 6. Two nested loops do not always mean O(N^2).
//    Always analyze their iteration counts.


// ----------------------------------------------
// Common Examples:
// ----------------------------------------------

// 1. Bubble Sort (Worst and Average Case).
// 2. Selection Sort.
// 3. Insertion Sort (Worst and Average Case).
// 4. Checking all pairs in an array.


// ----------------------------------------------
// Complexity Comparison:
// ----------------------------------------------

// O(log N)   -> Logarithmic Complexity
// O(sqrt(N)) -> Square Root Complexity
// O(N)       -> Linear Complexity
// O(N^2)     -> Quadratic Complexity

// For large N:
// O(log N) < O(sqrt(N)) < O(N) < O(N^2)


// ==============================================
// END OF QUADRATIC COMPLEXITY
// ==============================================