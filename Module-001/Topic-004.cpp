
// ==============================================
// SQUARE ROOT TIME COMPLEXITY - O(sqrt(N))
// ==============================================

// Definition:
// Square Root Time Complexity means the number
// of operations grows proportionally to the
// square root of the input size (N).

// Explanation:
// An algorithm has O(sqrt(N)) complexity when
// its loop runs approximately sqrt(N) times.

// Mathematical Formula:
// i * i <= N
// i <= sqrt(N)

// Example:
// N = 16       -> 4 iterations
// N = 25       -> 5 iterations
// N = 100      -> 10 iterations
// N = 10000    -> 100 iterations
// N = 1000000  -> 1000 iterations


// ----------------------------------------------
// Code Example:
// ----------------------------------------------

int n;
cin >> n;

for (int i = 1; i * i <= n; i++) {
    cout << i << endl;
}

// Time Complexity: O(sqrt(N))


// ----------------------------------------------
// How Does It Work?
// ----------------------------------------------

// Suppose N = 25:

// i = 1 -> 1 * 1 = 1   (True)
// i = 2 -> 2 * 2 = 4   (True)
// i = 3 -> 3 * 3 = 9   (True)
// i = 4 -> 4 * 4 = 16  (True)
// i = 5 -> 5 * 5 = 25  (True)
// i = 6 -> 6 * 6 = 36  (False)

// The loop runs 5 times.

// sqrt(25) = 5


// ----------------------------------------------
// Key Points:
// ----------------------------------------------

// 1. O(sqrt(N)) grows slower than O(N).
// 2. The loop usually runs up to sqrt(N).
// 3. Check conditions like i * i <= n.
// 4. Commonly used in divisor checking and
//    basic prime number checking algorithms.
// 5. Always analyze the loop condition before
//    deciding the time complexity.


// ----------------------------------------------
// Complexity Comparison:
// ----------------------------------------------

// O(log N)    -> Logarithmic Complexity
// O(sqrt(N))  -> Square Root Complexity
// O(N)        -> Linear Complexity

// For large N:
// O(log N) < O(sqrt(N)) < O(N)


// ==============================================
// END OF SQUARE ROOT COMPLEXITY
// ==============================================
