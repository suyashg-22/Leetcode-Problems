class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n =matrix.size();
        int m =matrix[0].size();
        int l=0;
        int h=n-1;
        while(l<=h){
            int mid = l+(h-l)/2;
            if(matrix[mid][0]<=target && target<=matrix[mid][m-1]){
                int i =0;
                int j =m-1;
                while(i<=j){
                    int m=i+(j-i)/2;
                    if(matrix[mid][m]==target)return true;
                    else if(matrix[mid][m]>target)j=m-1;
                    else i=m+1;
                }
                return false;
            }
            else if(target>matrix[mid][m-1]){
                l=mid+1;
            }
            else h=mid-1;
        }
        return false;
    }
};