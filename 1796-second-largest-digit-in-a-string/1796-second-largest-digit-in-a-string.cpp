class Solution {
public:
    int secondHighest(string s) {
        char max, seclargdig, swap;
        bool flag = false, check = false;
        for(int i = 0; s[i] != '\0'; i++)
        {
            if(s[i] >= '0' && s[i] <= '9')
            {
                if(flag == false)
                {
                    max = s[i];
                    flag = true;
                }
                if(s[i] > max)
                {
                    swap = max;
                    max = s[i];
                    seclargdig = swap;
                    check = true;
                }
                else if(s[i] < max && s[i] > seclargdig)
                {
                    seclargdig = s[i];
                    check = true;
                }
            }
        }
        if(check)
        {
            return seclargdig-48;
        }
        else
        {
            return -1;
        }
        
    }
};