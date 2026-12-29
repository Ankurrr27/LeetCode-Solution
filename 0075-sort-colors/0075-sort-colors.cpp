class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int c0s = 0, c1s = 0, c2s = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0)
                c0s ++;
            else if (nums[i] == 1)
                c1s ++;
            else if (nums[i] == 2)
                c2s ++;
        }
        for (int i = 0; i < c0s; i++)
            nums[i] = 0;
        for (int i = c0s; i < c1s+c0s; i++)
            nums[i] = 1;
        for (int i = c1s+c0s; i < n; i++)
            nums[i] = 2;
    }
};