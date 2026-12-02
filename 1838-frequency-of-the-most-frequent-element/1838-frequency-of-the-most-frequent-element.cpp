class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        int n =nums.size();
        sort(nums.begin(),nums.end());
        int l=0;
        int r=0;
        int maxi=-1;
        long long sum=0;
        while(r<n){
            sum+=nums[r];
            int x = nums[r];
            while(l<r && x>(k+sum)/(r-l+1)){
                sum-=nums[l];
                l++;
            }
            maxi=max(maxi,r-l+1);
            r++;
        }
        return maxi;
    }
};