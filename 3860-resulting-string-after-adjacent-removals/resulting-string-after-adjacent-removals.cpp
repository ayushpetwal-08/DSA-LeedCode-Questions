class Solution {
public:
    string resultingString(string s) {
        if(s.length() == 0){
            return s;
        }
        string ans = "";
        for(int i=0; i<s.length(); i++){
            if(ans.length() > 0){
                int diff = abs(s[i] - ans.back());
                if(diff == 1 || diff == 25){
                    ans.pop_back();
                }else {
                    ans.push_back(s[i]);
                }
            }else {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};