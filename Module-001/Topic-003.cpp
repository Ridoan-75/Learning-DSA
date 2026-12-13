
// ==========================================
// 1. LINEAR TIME COMPLEXITY - O(N)
// ==========================================

// Definition:
// Linear Time Complexity means the execution
// time increases proportionally with the input
// size (N).

// Explanation:
// If the input size increases, the number of
// operations also increases proportionally.

// Example:
// N = 5    -> 5 iterations
// N = 10   -> 10 iterations
// N = 100  -> 100 iterations

// Code Example:

for (int i = 0; i < n; i++) {
    cout << i << endl;
}

// Time Complexity: O(N)

// Key Points:
// 1. A single loop running N times is O(N).
// 2. Each iteration performs a constant amount
//    of work.
// 3. More input means more operations.


// ==========================================
// 2. LOGARITHMIC TIME COMPLEXITY - O(log N)
// ==========================================

// Definition:
// Logarithmic Time Complexity means the number
// of operations increases very slowly as the
// input size increases.

// Explanation:
// In each iteration, the input or search space
// is reduced or increased by a constant factor.

// Example:
// i = 1 -> 2 -> 4 -> 8 -> 16 -> 32 -> 64

// Code Example:

for (int i = 1; i < n; i *= 2) {
    cout << i << endl;
}

// Time Complexity: O(log N)

// Key Points:
// 1. The loop variable is multiplied by a
//    constant factor in each iteration.
// 2. The number of iterations is much smaller
//    than N for large inputs.
// 3. Binary Search has O(log N) complexity.


// ==========================================
// 3. DIFFERENCE BETWEEN O(N) AND O(log N)
// ==========================================

// O(N):
// Operations increase proportionally with N.

// O(log N):
// Operations increase logarithmically with N.

// Example (N = 1024):
// O(N)     -> 1024 operations
// O(log N) -> 10 operations (base 2)

// Conclusion:
// O(log N) grows much slower than O(N).
// Therefore, O(log N) is more efficient than
// O(N) for sufficiently large input sizes.


// ==========================================
// IMPORTANT REMINDER
// ==========================================

// i++     -> Usually O(N)
// i *= 2  -> Usually O(log N)

// Note:
// Always analyze the loop condition and update
// operation before deciding the complexity.
