class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        int closest = nums[0] + nums[1] + nums[2];

        for(int i = 0; i < n - 2; i++) {

            int left = i + 1;
            int right = n - 1;

            while(left < right) {

                int ans = nums[i] + nums[left] + nums[right];

                if(abs(target - ans) < abs(target - closest)) {
                    closest = ans;
                }

                if(ans < target) {
                    left++;
                }
                else if(ans > target) {
                    right--;
                }
                else {
                    return ans;
                }
            }
        }

        return closest;
    }
};