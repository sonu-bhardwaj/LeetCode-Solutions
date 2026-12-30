class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1;
        // find Pivot
        for (int i = nums.size() - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                pivot = i;
                break;
            }
        }

        // edge case when number is greatest and result is smallest permutation
        if (pivot == -1) {
            // code for reverse vector
            reverse(nums.begin(),nums.end());
            return;
        }

        // find the right most (just greater than pivot ) after pivot
        for (int i = nums.size() - 1; i > pivot; i--) {
            if (nums[i] > nums[pivot]) {
                // swap i and pivot
                swap(nums[i], nums[pivot]);
                break;
            }
        }

        //now reverse the vector after pivot
        //instead of using loop we can use direct this
        // for(int i=pivot+1;i>=nums.size()-1;i++){
        //    reverse(nums.begin() + pivot + 1, nums.end());
        // }
         reverse(nums.begin() + pivot + 1, nums.end());
    }
};