To solve 35. Search Insert Position in $O(\\log n)$ time, use binary search to find either the index of target or the first index where target can be inserted while keeping nums sorted.

Algorithm \& ComplexityInitialize low = 0 and high = numsSize - 1.While low <= high:Compute mid = low + (high - low) / 2 to avoid integer overflow.If nums\[mid] == target, return mid.If nums\[mid] < target, move low = mid + 1.Otherwise (nums\[mid] > target), move high = mid - 1.When the loop ends (low > high), low is the exact insertion index.MetricValueNotesTime Complexity$O(\\log n)$Search space halves every iterationSpace Complexity$O(1)$Constant extra pointer variables

