class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (const string& s : strs) {
            string mau = s;
            sort(mau.begin(), mau.end());
            mp[mau].push_back(s);
        }

        vector<vector<string>> group;
        for (auto& pair : mp) {
            group.push_back(move(pair.second));
        }
        return group;
    }
};