
// ==========================================
// LOGARITHMIC TIME COMPLEXITY - O(log N)
// ==========================================

// Definition:
// Logarithmic Time Complexity means the number
// of operations increases logarithmically as
// the input size (N) increases.

// Explanation:
// In each iteration, the input or search space
// is divided or multiplied by a constant factor.
// As a result, the number of operations grows
// very slowly compared to the input size.

// Example:
// N = 16   -> 4 iterations
// N = 32   -> 5 iterations
// N = 64   -> 6 iterations
// N = 128  -> 7 iterations
// N = 1024 -> 10 iterations

// Code Example:

for (int i = 1; i < n; i *= 2) {
    cout << i << endl;
}

// Iteration:
// i = 1
// i = 2
// i = 4
// i = 8
// i = 16
// i = 32 ...

// Time Complexity: O(log N)

// Key Points:
// 1. The number of operations grows slowly.
// 2. Each iteration multiplies or divides
//    the value by a constant factor.
// 3. Binary Search uses O(log N) complexity.
// 4. O(log N) is generally more efficient
//    than O(N) for large inputs.

// Important:
// i *= 2  -> O(log N)
// i /= 2  -> O(log N) (when the loop progresses
//                       toward its termination)

// ==========================================
// END OF LOGARITHMIC COMPLEXITY
// ==========================================
