class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string common = strs[0];
        string ele;
        for(int i = 1; i < strs.size(); i++)
        {
            ele = strs[i];
            int count = 0;
            int size = common.size();
            for(int i = 0; i < size && ele[i] == common[i]; i++)
            {
                count++;
            }
            char ans[200] = {};
            for(int i = 0; i < count; i++)
            {
                ans[i] = common[i];
            }
            common = ans;
        }
        if(common.size() == 0)
        {
            return "";
        }
        else
            return common;
    }
};