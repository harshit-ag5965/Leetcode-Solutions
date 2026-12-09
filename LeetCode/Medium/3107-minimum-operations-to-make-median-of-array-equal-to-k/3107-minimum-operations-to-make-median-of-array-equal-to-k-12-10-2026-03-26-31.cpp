class Solution {
public:
    long long minOperationsToMakeMedianK(vector<int>& nums, int k) {
        // Sort the array
        sort(nums.begin(), nums.end());
        
        // Calculate the index of the middle element
        long long mid = nums.size() / 2;
        
        // Counter to track the number of operations
        long long cnt = 0;
        
        // If the median is already k, no operations needed, return 0
        if(nums[mid] == k) return cnt;
        
        // If the median is less than k, move the median towards k
        else if(nums[mid] < k){
            while(mid < nums.size() && nums[mid] < k){
                // Increment the counter by the difference between k and the current element
                cnt += (k - nums[mid]);
                mid++;
            }
        }
        
        // If the median is greater than k, move the median towards k
        else if(nums[mid] > k){
            while(mid >= 0 && nums[mid] > k){
                // Increment the counter by the difference between the current element and k
                cnt += (nums[mid] - k);
                mid--;
            }
        }
        
        // Return the total number of operations
        return cnt;
    }
};