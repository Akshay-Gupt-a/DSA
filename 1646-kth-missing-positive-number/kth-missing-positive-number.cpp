class Solution {
public:
    bool find(int value , vector<int>&arr) {
        int low = 0 , high = arr.size()-1;
        int mid = -1;
        while(low <= high){
            mid = low + (high - low)/2;
            if(arr[mid]==value){
                // cout<<"after getting value of mid find mid="<<mid;
                return true;
            }
            if(arr[mid] < value){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return false;
    }
    int findKthPositive(vector<int>& arr, int k) {
        int ans = -1;
        int i = 1 , n = arr.size(); 
        int lastValue =  arr[n-1]+k;
        while(i<=(lastValue) && k ){
            // cout<<"Value of k "<<k<<" value of i "<<i<<endl;
            if(!(find(i,arr)) && k){
                ans = i;
                k--;
            }
            i++;
        }
        return ans;
    }
};