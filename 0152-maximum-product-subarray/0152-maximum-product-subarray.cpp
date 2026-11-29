class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int prevMax = nums[0], prevMin = nums[0], ans = nums[0];
        for(int i = 1; i < n; i++){
            int newMax = max(nums[i], max(prevMax * nums[i], prevMin * nums[i]));
            int newMin = min(nums[i], min(prevMax * nums[i], prevMin * nums[i]));
            prevMax = newMax;
            prevMin = newMin;
            ans = max(ans, prevMax);
        }       
        return ans;
    }
};