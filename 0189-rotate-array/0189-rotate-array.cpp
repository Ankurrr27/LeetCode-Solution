// C++ STL: reverse()
// Header: #include <algorithm>
//
// Syntax: reverse(start_iterator, end_iterator);
//
// 1. Reverse entire vector:
// reverse(v.begin(), v.end());
//
// 2. Reverse first k elements:
// reverse(v.begin(), v.begin() + k);
//
// 3. Reverse from index k to last:
// reverse(v.begin() + k, v.end());
//
// 4. Reverse string:
// reverse(s.begin(), s.end());
//
// 5. Reverse normal array:
// reverse(arr, arr + n);
//
// Important:
// - End iterator is exclusive.
// - Modifies original container.
// - Time: O(n), Space: O(1).
//
// Application: Rotate Array (LeetCode 189)
// Right rotate by k positions using Reversal Algorithm.

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;

        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};