class Solution {
public:
    int trap(vector<int>& height) {
        vector<int>prifix(height.size());
        vector<int>suffix(height.size());
        prifix[0] = height[0];
        for(int i=1; i<height.size(); i++){
            prifix[i] = max(prifix[i-1], height[i]);
        }
        suffix[height.size()-1] = height[height.size()-1];
        for(int i=height.size()-2; i>=0; i--){
            suffix[i] = max(suffix[i+1], height[i]);
        }

        int total = 0;
        for(int i=0; i<height.size(); i++){
            if(height[i] < prifix[i] && height[i] < suffix[i]){
                total += min(prifix[i], suffix[i]) - height[i];
            }
        }
        return total;
    }
};