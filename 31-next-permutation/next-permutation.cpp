class Solution {
public:
    void nextPermutation(vector<int>& nums) {
          int n = nums.size();
       
        if(n<=1) return;
        int i = n-2, j = n-1;
        while(i>0 && nums[i]>=nums[j]){
                 i--;
                 j--;
        }
       if(i==0 && nums[i]>=nums[j]){
            reverse(nums.begin(),nums.end());
       }
       else{
             int k = i+1;
            int minValue = nums[k];
            for(int j = i+1; j<n;j++ ){
            if(nums[j]>nums[i] && nums[j]< minValue){
                k = j;
                minValue = nums[j];
            }
            }
        cout<<"k "<<k<<endl;
        swap(nums[i],nums[k]);
        sort(nums.begin()+i+1,nums.end());
       }
       
    }
};