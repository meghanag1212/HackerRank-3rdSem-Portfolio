

# Dynamic Array

## Problem Description
Perform queries on a collection of dynamic sequences and return answers based on the given operations.

## Approach
- Create N empty sequences.
- Calculate the sequence index using XOR and lastAnswer.
- For type 1 queries, append the given value.
- For type 2 queries, retrieve the required value and update lastAnswer.
- Store the answers and return them.

## Complexity Analysis
- Time Complexity: O(N + Q) as specified in the assignment.
- Space Complexity: O(N) as specified in the assignment.

## Language
C++
