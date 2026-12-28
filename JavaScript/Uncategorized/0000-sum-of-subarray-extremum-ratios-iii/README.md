# [0. Sum Of Subarray Extremum Ratios Iii](https://leetcode.com/problems/sum-of-subarray-extremum-ratios-iii/)

![Difficulty: Medium](https://img.shields.io/badge/Difficulty-Medium-orange)
![Topics](https://img.shields.io/badge/Topics-Uncategorized-informational)

## 📝 Problem Description

You are given an integer array nums.

For a subarray, let:


	mn be the minimum value of the subarray.
	mx be the maximum value of the subarray.


The extremum ratio of a subarray is defined as mn / mx, where the division is rounded down to the nearest integer. For example, 2 / 5 = 0 and 4 / 4 = 1.

Return the sum of the extremum ratios of all subarrays of nums.

 
OriginalC++Example 1:


Input: nums = [2,2,5]

Output: 4

Explanation:

SubarrayValuesMinimum ValueMaximum ValueExtremum Rationums[0..0][2]222 / 2 = 1nums[0..1][2, 2]222 / 2 = 1nums[0..2][2, 2, 5]252 / 5 = 0nums[1..1][2]222 / 2 = 1nums[1..2][2, 5]252 / 5 = 0nums[2..2][5]555 / 5 = 1

The sum of the extremum ratios of all 6 subarrays is 1 + 1 + 0 + 1 + 0 + 1 = 4.


Example 2:


Input: nums = [4,8]

Output: 2

Explanation:

SubarrayValuesMinimum ValueMaximum ValueExtremum Rationums[0..0][4]444 / 4 = 1nums[0..1][4, 8]484 / 8 = 0nums[1..1][8]888 / 8 = 1

The sum of the extremum ratios of all 3 subarrays is 1 + 0 + 1 = 2.


Example 3:


Input: nums = [1]

Output: 1

Explanation:

The only subarray is [1], whose extremum ratio is 1 / 1 = 1. Therefore, the answer is 1.


 
Constraints:


	1 <= nums.length <= 105
	1 <= nums[i] <= 109

---

## 📊 Submission Details

- **Submitted On:** 12/28/2026, 8:48:02 PM
- **Language:** `Uncategorized`
- **Runtime:** N/A 
- **Memory:** N/A 

---
*Automatically pushed using **[LeetCode GitHub Auto-Sync](https://github.com)**.*
