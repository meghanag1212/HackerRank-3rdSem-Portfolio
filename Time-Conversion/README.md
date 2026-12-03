

# Time Conversion

## Problem Description
Convert a time from 12-hour AM/PM format into 24-hour format.

## Approach
- Extract the AM or PM period.
- Extract the hour from the input string.
- If the period is AM and the hour is 12, change it to 00.
- If the period is PM and the hour is not 12, add 12.
- Combine the converted hour with the remaining time.

## Complexity Analysis
- Time Complexity: O(1)
- Space Complexity: O(1)

## Language
C++
