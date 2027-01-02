class Solution {
public:
    int strStr(string haystack, string needle) {
        int index;
        int size = 0, seq = 0, in = 0;
        for(int i = 0; needle[i] != '\0'; i ++)
        {
            size++;
        }
        for(int i = 0; haystack[i] != '\0'; i ++)
        {
            if(haystack[i] == needle[in] && seq == 0)
            {
                index = i;
                in++;
                seq++;
                if(seq == size)
                {
                    return index;
                }
            }
            else if(haystack[i] == needle[in])
            {
                seq++;
                in++;
                if(seq == size)
                {
                    return index;
                }
            }
            else
            {
                i = i - seq;
                seq = 0;
                in = 0;
            }
        }
        return -1;
    }
};