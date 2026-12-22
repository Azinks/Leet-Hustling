class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>temp;
        vector<int>freq(27,0);
        int n = s.length();
        int res = 0;
        for(int i = 0 ; i < n ; i++){
            int ch = s[i] - 'a';
            freq[ch]++;
        }
        sort(freq.begin(),freq.end());
        for(int i = 0 ; i < 27 ; i++){
            if(freq[i] > 0){
                temp.push_back(freq[i]);
            }
        }
        cout<<temp.size();
        int d = temp.size() - k;
        for(int i = 0 ; i < d ; i++){
            res += temp[i];
        }
        return res;
    }
};