
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for (string s : strs) {

            // Sort the characters of the string
            string key = s;
            sort(key.begin(), key.end());

            // Group anagrams using sorted string
            mp[key].push_back(s);
        }

        vector<vector<string>> ans;

        // Store all groups in the answer
        for (auto &it : mp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};
