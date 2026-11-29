class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n - 1;
        int index = n - 1;
        vector<int> ans(n);
        while(l <= r){
            int left = nums[l] * nums[l];
            int right = nums[r] * nums[r];
            if(left < right){
                ans[index] = right;
                r--;
            }
            else{
                ans[index] = left;
                l++;
            }
            index--;
        }
        return ans;
    }
};