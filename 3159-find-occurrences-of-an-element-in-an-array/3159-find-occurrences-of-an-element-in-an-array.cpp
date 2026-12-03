class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        int n = nums.size();
        vector<int>arr(1e5+1,-1);
        int cnt=0;
        for(int i=0;i<n;i++){
            if(nums[i]==x){
                cnt++;
                arr[cnt]=i;
            }
        }
        vector<int>ans;
        for(int i=0;i<queries.size();i++){
            ans.push_back(arr[queries[i]]);
        }
        return ans;
    }
};