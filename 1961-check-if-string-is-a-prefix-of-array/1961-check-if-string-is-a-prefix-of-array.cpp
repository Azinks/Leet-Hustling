class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int len_s = s.length();
        int n = words.size();
        int i = 1;
        string word = words[0];
        if(word == s) return true;
        while(i < n){
            word += words[i];
            if(word == s){
                return true;
            }
            i++;
        }
        return false;
    }
};