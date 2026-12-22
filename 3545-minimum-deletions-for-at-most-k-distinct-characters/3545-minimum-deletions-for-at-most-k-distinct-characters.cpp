class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c:s)
        {
            freq[c-'a']++;
        }
        sort(freq.begin(),freq.end());
        int ans=0;
        while(freq[25-k]!=0)
        {
            ans+=freq[25-k];
            k++;
        }
        return ans;
    }
};