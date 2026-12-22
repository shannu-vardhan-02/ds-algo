class Solution {
public:
    int minDeletion(string s, int k) {
        int ans = 0;
        vector<int> freq(26, 0);
        for(char ch : s)
            freq[ch - 'a']++;
        vector<int> counts;
        for(int f : freq)
            if(f > 0) counts.push_back(f);
        sort(counts.begin(), counts.end());
        int distinct = counts.size() - k;
        if(distinct <= 0) return 0;
        for(int i = 0; i < distinct; i++)
            ans += counts[i];
        return ans;
    }
};