class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> map;
        vector<int> res;
        for(int i=0; i<s.size(); i++)
        {
            for(int j=i; j<s.size(); j++)
            {
                char ch = s[j];
                if(map[ch]==1)
                {
                    res.push_back(map.size());
                    map.clear();
                    break;
                }
                else
                {
                    map[ch]++;
                }
            }
        }
        res.push_back(map.size());
        return *max_element(res.begin(), res.end());
    }
};