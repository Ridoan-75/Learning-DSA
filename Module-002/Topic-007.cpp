/*
====================================================
                 BINARY SEARCH
====================================================

Definition:
Binary Search is a searching algorithm used to find
a specific element in a sorted array by repeatedly
dividing the search space into two halves.

How It Works:
1. Initialize two pointers: low and high.
2. Calculate the middle index.
3. Compare the middle element with the target.
4. If arr[mid] == target, the element is found.
5. If target > arr[mid], search in the right half.
6. If target < arr[mid], search in the left half.
7. Repeat until the element is found or the search
   space becomes empty.

Important Condition:
- The array must be sorted.
- Binary Search works with both ascending and
  descending sorted arrays, with adjusted comparisons.

====================================================
                 TIME COMPLEXITY
====================================================

Best Case:       O(1)
Average Case:    O(log N)
Worst Case:      O(log N)

Space Complexity:
Iterative:       O(1)
Recursive:       O(log N) due to recursion stack.

====================================================
                 VARIABLES
====================================================

low  = Starting index of the search range.
high = Ending index of the search range.
mid  = Middle index of the search range.
target = Element we want to find.

====================================================
                 IMPORTANT POINTS
====================================================

1. Binary Search requires sorted data.
2. It eliminates half of the search space each step.
3. It is faster than Linear Search for large sorted
   arrays.
4. Use mid = low + (high - low) / 2 to avoid
   potential integer overflow.
5. If the target does not exist, return -1.

====================================================
*/