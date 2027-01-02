class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1;
        int value = nums[0];
        for(int  i = 1;i<nums.size(); i++) {
            if(value == nums[i]){
                count++;
            }
            else{
                count--;
            }
            if(count == 0){
                value = nums[i];
                count = 1;
            }
        }
        return value;
    }
};