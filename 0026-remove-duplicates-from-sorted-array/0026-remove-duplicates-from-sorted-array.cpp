class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        int count = 0;
        int size = nums.size();
        for (int i = 0; i < size; i++) {
            int val = nums[i];
            count = 0;
            for (int z = i + 1; (z < size)&&(nums[z] == val); z++) {
                count++;
            }
            while (count) {
                for (int j = count + i; j < size - 1; j++) {
                    nums[j] = nums[j + 1];
                }
                count--;
                size--;
            }
        }
        k = size;
        cout << k;
        return k;
    }
};