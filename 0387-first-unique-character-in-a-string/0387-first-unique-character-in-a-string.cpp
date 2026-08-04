class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> freq_map;
        for(auto ch: s)
        {
            freq_map[ch]++;
        }
        for(int i=0; i<s.size(); i++)
        {
            if(freq_map.find(s[i])!=freq_map.end())
            {
                if(freq_map[s[i]]==1)
                {
                    return i;
                }
            }
        }
        return -1;
    }
};