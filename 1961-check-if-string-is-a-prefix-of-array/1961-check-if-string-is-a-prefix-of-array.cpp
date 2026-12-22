class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,j=0;
        for(char c:s)
        {
            if(i>=words.size())
                return false;
            if(c!=words[i][j])
                return false;
            j++;
            if(j>=words[i].length())
            {
                i++;
                j=0;
            }
        }
        if(j==0)
            return true;
        return false;
    }
};