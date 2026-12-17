class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();

        unordered_map<char,int>mpp;
        
        if (n != m) return false;



        for(char c : s){
            mpp[c]++;
        }
        for(char d : t){
            mpp[d]--;
        }
        for(auto& i : mpp){
            if(i.second < 0 || i.second > 0){
                return false;
            }
        }
        return true;

    }
};
