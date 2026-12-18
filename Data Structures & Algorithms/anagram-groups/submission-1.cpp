class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mpp;
        for(string s : strs){
            string word = s;
            sort(word.begin(),word.end());
            mpp[word].push_back(s);
        }
        vector<vector<string>>res;
        for(auto& p : mpp){
            res.push_back(p.second);
        }
        return res;
    }
};
