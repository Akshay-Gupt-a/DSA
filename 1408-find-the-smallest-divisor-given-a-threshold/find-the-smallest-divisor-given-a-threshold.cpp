class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int mn = INT_MAX;
        int mx = INT_MIN;
        for(int i = 0;i < nums.size(); i++) {
            mn = min(nums[i], mn);
            mx = max(nums[i], mx);
        }
        int low = 1 , high = mx;
        int mid = -1;
        int ans = INT_MAX;
        while(low <= high) {
            mid = low + (high - low)/2;
            int divisorSum = 0;
             for(int i = 0;i < nums.size(); i++) {
                int result = (nums[i] + mid - 1 )/mid;
                divisorSum += result;
             }
             cout<<"Value of mid "<<mid<<" value of sum "<<divisorSum<<endl;
             if(divisorSum <= threshold){
                high = mid - 1;
                ans = min(mid , ans);

             }
             else{
                low = mid + 1;
             }
        }
        return ans;
    }
};