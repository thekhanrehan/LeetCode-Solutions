class Solution {
public:
    bool isPalindrome(int x) {
        long original = x;
        long reverse = 0;
        while(x)
        {
            reverse = reverse*10 + (x%10);
            x /= 10;
        }
        if(original < 0)
        {
            reverse = reverse * -1;
        }
        if(reverse == original)
            return true;
        else
            return false;
    }
};