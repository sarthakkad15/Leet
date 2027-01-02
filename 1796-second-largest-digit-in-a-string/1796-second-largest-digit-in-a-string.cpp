class Solution {
public:
    int secondHighest(string s) {
        vector<bool> vis(10,false);
        for(char c:s)
        {
            if(c>=48 && c<=57)
                vis[c-'0']=true;
        }
        int temp=1;
        for(int i=9;i>=0;i--)
        {
            if(vis[i])
            {
                if(temp==1)
                    temp--;
                else
                    return i;
            }
        }
        return -1;
    }
};