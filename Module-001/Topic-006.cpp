
// ==============================================
// LINEARITHMIC TIME COMPLEXITY - O(N log N)
// ==============================================

// Definition:
// Linearithmic Time Complexity means the number
// of operations grows proportionally to N
// multiplied by log N.

// Mathematical Formula:
// O(N log N) = O(N) * O(log N)


// ----------------------------------------------
// Explanation:
// ----------------------------------------------

// The algorithm performs N iterations,
// and each iteration performs log N operations.

// Total Operations = N * log N


// ----------------------------------------------
// Code Example:
// ----------------------------------------------

int n;
cin >> n;

for (int i = 0; i < n; i++) {
    for (int j = 1; j < n; j *= 2) {
        cout << i << " " << j << endl;
    }
}

// Time Complexity: O(N log N)


// ----------------------------------------------
// How Does It Work?
// ----------------------------------------------

// Suppose N = 8:

// Outer Loop:
// Runs 8 times.

// Inner Loop:
// j = 1 -> 2 -> 4
// Runs 3 times.

// log2(8) = 3

// Total Operations:
// 8 * 3 = 24

// Time Complexity = O(N log N)


// ----------------------------------------------
// Key Points:
// ----------------------------------------------

// 1. One loop runs N times.
// 2. Another loop runs log N times.
// 3. Total operations = N * log N.
// 4. O(N log N) grows slower than O(N^2).
// 5. Commonly used in efficient sorting algorithms.
// 6. Always analyze each loop separately.


// ----------------------------------------------
// Common Examples:
// ----------------------------------------------

// 1. Merge Sort      -> O(N log N)
// 2. Heap Sort       -> O(N log N)
// 3. Quick Sort      -> O(N log N) Average Case


// ----------------------------------------------
// Complexity Comparison:
// ----------------------------------------------

// O(log N)       -> Logarithmic Complexity
// O(sqrt(N))     -> Square Root Complexity
// O(N)           -> Linear Complexity
// O(N log N)     -> Linearithmic Complexity
// O(N^2)         -> Quadratic Complexity

// For large N:
// O(log N) < O(sqrt(N)) < O(N)
//          < O(N log N) < O(N^2)


// ==============================================
// END OF LINEARITHMIC COMPLEXITY
// ==============================================

