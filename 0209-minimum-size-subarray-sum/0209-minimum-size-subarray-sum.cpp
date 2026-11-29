class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int current_sum=0;
        int min_len=INT_MAX;
        int i=0;
        for(int j=0;j<n;j++)
        {
            current_sum += nums[j];
            while(current_sum>=target){
                min_len=min(min_len,j-i+1);
                current_sum-=nums[i];
                i++;
            }
        }
        return (min_len==INT_MAX) ? 0: min_len;
    }
};