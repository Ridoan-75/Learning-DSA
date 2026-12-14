// Time Complexity Shortcut:
//
// 1. No Loop / Fixed Operations       -> O(1)
// 2. Single Loop (i++)                -> O(N)
// 3. Nested Loop                      -> O(N^2)
// 4. Triple Nested Loop               -> O(N^3)
// 5. Loop (i *= 2 or i /= 2)          -> O(log N)
// 6. Loop (i * i <= N)                -> O(sqrt(N))
// 7. Two Consecutive Loops            -> O(N)
// 8. Loop inside Loop (N * log N)     -> O(N log N)
// 9. Recursive calls (2 branches)     -> O(2^N)
//
// Space Complexity Shortcut:
//
// 1. Fixed Variables                  -> O(1)
// 2. Array of N Elements              -> O(N)
// 3. 2D Array (N * N)                 -> O(N^2)
// 4. 3D Array (N * N * N)             -> O(N^3)
// 5. Recursion (N depth)              -> O(N)
//
// Important Rules:
//
// - Consecutive loops: Take the highest complexity.
// - Nested loops: Multiply their complexities.
// - Ignore constants: O(2N) -> O(N).
// - Ignore smaller terms: O(N^2 + N) -> O(N^2).
// - Time Complexity: Count operations.
// - Space Complexity: Count extra memory.