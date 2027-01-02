class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        vector<int> ans;
        vector<int> even;
        vector<int> odd;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > 0) {
                even.push_back(nums[i]);
            }
            else {
                odd.push_back(nums[i]);
            }
        }

        int j = 0;
        int k = 0;

        while(j < even.size() && k < odd.size()) {
            ans.push_back(even[j]);
            ans.push_back(odd[k]);

            j++;
            k++;
        }

        return ans;
    }
};