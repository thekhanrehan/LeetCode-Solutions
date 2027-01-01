class Solution {
public:
    int singleNumber(vector<int>& nums) {
        bool count;
        for(int i = 0; i < nums.size(); i++)
        {
            count = true;
            for(int j = i + 1; j < nums.size(); j++)
            {
                if(nums[i] == nums[j])
                {
                    count = false;
                    break;
                }
            }
            for(int j = i - 1; j >= 0; j--)
            {
                if(nums[i] == nums[j])
                {
                    count = false;
                    break;
                }
            }
            if(count)
            {
                return nums[i];
            }
        }
        return -1;
    }
};