// LeetCode 75 - Sort Colors
class Solution {
public:
    void sortColors(vector<int>& nums) {
        for (int i = 0; i < nums.size() ; i++) {
            for (int j = i; j < nums.size(); j++) {
                if (nums[i] > nums[j]) {
                    swap(nums[i], nums[j]);
                }
            }
        }
        for (auto c : nums) {
            cout << c << ' ';
        }
        cout << endl;
    }
};