//top down approach
// class Solution {
// public:

//     int Robber(int index, vector<int>& nums , vector<int>& dp){
//         if(index==0) return nums[0];
//         if(index==1) return max(nums[0],nums[1]);
//         if(dp[index] != -1) return dp[index];
//         dp[index] = max(nums[index]+Robber(index-2,nums,dp) , Robber(index-1,nums,dp));
//         return dp[index];
//     }
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> dp(n,-1);
//         return Robber(n-1,nums,dp);
//     }
// };


//bottom up approach with space optimization
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0],nums[1]);
        vector<int> dp(n,-1);
        int curr,prev = max(nums[0],nums[1]) , prev2 = nums[0];

        for(int i = 2;i<n;i++){
            curr = max(nums[i]+prev2 , prev);
            prev2 = prev;
            prev = curr;
        }

        return curr;
    }
};