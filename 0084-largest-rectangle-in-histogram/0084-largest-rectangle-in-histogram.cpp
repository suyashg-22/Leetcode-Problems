class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int>st;
        vector<int>nse(n);
        vector<int>pse(n);
        st.push(n-1);
        nse[n-1]=n;
        for(int i=n-2;i>=0;i--){
            int x = heights[i];
            while(!st.empty() && x<=heights[st.top()]){
                st.pop();
            }
            nse[i]= (st.empty())?n:st.top();
            st.push(i);
        }
        stack<int>st2;
        pse[0]=-1;
        st2.push(0);
        for(int i=1;i<n;i++){
            int x = heights[i];
            while(!st2.empty() && heights[st2.top()]>=x){
                st2.pop();
            }
            pse[i]=(st2.empty())?-1:st2.top();
            st2.push(i);
        }
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,(nse[i]-pse[i]-1)*heights[i]);
        }
        return maxi;
    }
};