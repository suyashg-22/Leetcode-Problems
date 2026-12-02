class Solution {
public:
    bool check(vector<int>& nums) {
        int n= nums.size();
        int ans=0;
        if(nums[n-1]>nums[0])ans++;
        for(int i=1;i<n;i++){
            if(nums[i-1]>nums[i])ans++;
        }
        return (ans<=1);
    }
};