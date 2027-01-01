// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(isBadVersion(n/2))
        {
            for(int i = 1; i <= n/2; i++)
            {
                if(isBadVersion(i))
                {
                    return i;
                }
            }
        }
        else
        {
            for(int i = n/2; i <= n; i++)
            {
                if(isBadVersion(i))
                {
                    return i;
                }
            }
        }
        
        return -1;
    }
    
};