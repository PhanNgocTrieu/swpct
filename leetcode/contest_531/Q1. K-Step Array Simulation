
class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int s = nums.size();

        while (k--) {
            vector<int> updated = nums;

            for (int i = 0; i < s; ++i) {
                if (i > 0 && nums[i] > nums[i - 1]) {
                    updated[i] += 1;
                }

                if (i < s - 1 && nums[i] <= nums[i + 1]) {
                    updated[i] -= 1;
                }
            }

            nums = updated;
        }

        return nums;
    }
};
