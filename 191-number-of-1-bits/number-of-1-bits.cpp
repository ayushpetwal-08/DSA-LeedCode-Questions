class Solution {
public:
    int hammingWeight(int n) {
        if(n == 0) return 0;
        string binaryRep = "";
        while(n > 0) {
            int rem = n % 2;
            binaryRep += (rem + '0');
            n /= 2;
        }
        int cnt = 0;
        for(int i=binaryRep.length()-1; i >= 0; i--){
            if(binaryRep[i] == '1'){
                cnt++;
            }
        }
        return cnt;

    }
};