class Solution {
public:
    bool checkString(string s) {
        // int ind_b = 0;
        bool a = false;
        bool reached_b = false;
        // return false;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] == 'b'){
                reached_b = true;
            }
            else{
                if(reached_b == true){
                    return false;
                }
                a = true;
            }
        }
        return true;
    }
};