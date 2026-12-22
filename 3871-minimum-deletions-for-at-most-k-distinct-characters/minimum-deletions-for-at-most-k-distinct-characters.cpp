class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>hashh;
        for(int i=0; i<s.length(); i++){
            hashh[s[i]]++;
        }
        if(hashh.size() <= k) return 0;
        vector<int>vec;
        for(int i=0; i<hashh.size(); i++){
            vec.push_back(hashh[i]);
        }
        sort(vec.begin(), vec.end());
        int travel = hashh.size() - k;
        int sum = 0;
        for(int i=0; i<travel; i++){
            sum += vec[i];
        }
        return sum;
    }
};