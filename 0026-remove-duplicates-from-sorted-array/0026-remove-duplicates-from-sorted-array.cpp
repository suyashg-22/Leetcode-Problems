class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int l=0;
        int r=0;
        while(r<n){
            if(nums[l]!=nums[r]){
                l++;
                swap(nums[l],nums[r]);
            }
            r++;
        }
        return l+1;
    }
};