class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> v1(n), v2(n);
        v1[0] = height[0]; v2[n-1] = height[n-1];

        for(int i=0; i<n; i++){
            if(i-1 >= 0 && height[i] > v1[i-1]) v1[i] = height[i];
            else{
                if(i-1>=0) v1[i] = v1[i-1];
            }
            if(n-i < n &&  height[n-i-1] > v2[n-i]) v2[n-i-1] = height[n-i-1];
            else{
             if(n-i < n) v2[n-i-1] = v2[n-i];
            }
        }

        int ans = 0;

        for(int i=1; i<n-1; i++)
            if(min(v1[i-1], v2[i+1]) - height[i] > 0) ans += min(v1[i-1], v2[i+1]) - height[i] ;
        
        return ans;
    }
};
