class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n= nums.size();
        int el =-1;
        int cnt=0;
        for(int i=0;i<n;i++){
            cnt+= (nums[i]==el)?1:-1;
            if(cnt<=0){
                el=nums[i];
                cnt=1;
            }
        }
        return el;
    }
};