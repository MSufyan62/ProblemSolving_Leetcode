class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> unique(nums.begin(), nums.end());
        int i=0;
        for(auto x: unique)
        {
            nums[i++] = x;
        }
        return unique.size();
    }
};