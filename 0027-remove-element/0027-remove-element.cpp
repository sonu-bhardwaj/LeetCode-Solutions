class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        

    int i=0;  //write pointe
    for(int j=0;j<nums.size();j++){ //read pointer
        if(nums[j]!=val){ 
            nums[i] = nums[j];
                i++;
        }
    }
    return i;


    }
};