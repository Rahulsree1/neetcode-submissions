class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        unordered_set<int> s;
        unordered_map<int, bool> vis;
        int ans = 0;

        for(auto &i:nums){
            s.insert(i);
            vis[i] = false;
        } 

        for(auto &i:nums)
            if(!vis[i]){
                vis[i] = true;
                int cnt = 1;
                while(s.find(i+cnt) != s.end()){
                    vis[i+cnt] = true;
                    cnt++;
                }
                ans = max(ans, cnt);
            }

        return ans;
        
    }
};
