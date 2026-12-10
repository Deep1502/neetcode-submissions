class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> answer;
        unordered_map<int, vector<int>> nums_index;
        for (int i = 0; i < nums.size(); i++) {
            nums_index[nums[i]].push_back(i);
        }
        for (int i = 0; i < nums.size(); i++) {
            if (nums_index[target - nums[i]].size() > 0) {
                if (target - nums[i] == nums[i] && nums_index[nums[i]].size() == 2) {
                    return nums_index[nums[i]];
                } else if (target - nums[i] != nums[i] && nums_index[target - nums[i]].size() == 1) {
                    return {i, nums_index[target - nums[i]][0]};
                }
            }
        }
        return answer;
    }
};
