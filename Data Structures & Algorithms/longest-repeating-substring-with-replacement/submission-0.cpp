class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        vector<int> m(26, 0);
        priority_queue<pair<int, int>> pq;

        int j=0;
        int ans=0;

        for(int i=0; i<n; i++){
            m[s[i]-'A']++;
            pq.push({m[s[i]-'A'], s[i]-'A'});
            while(pq.top().first != m[pq.top().second]) pq.pop();

            while(i-j+1 - pq.top().first > k){
                m[s[j]-'A']--;
                pq.push({m[s[j]-'A'], s[j]-'A'});
                j++;
            }

            ans = max(ans, i-j+1);
        }

        return ans;
  
    }
};
