class Solution {
public:
    int reverse(int x) {
        bool f = (x>=0)?1:0;
        if (!f && x == INT_MIN) return 0;
        if (!f) x = -x;

        int ans= 0;
        while(x>0){
            int r = x%10;
            if(ans>INT_MAX/10)return 0;
            ans*=10;
            if(ans>INT_MAX-r)return 0;
            ans+=r;
            x/=10;
        }
        if(!f && ans==INT_MIN)return 0;
        if(!f) ans*=-1;
        return ans;
    }
};