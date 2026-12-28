class Solution {
public:
    int trap(vector<int>& height) {
        vector<int>suffix(height.size());

        suffix[height.size()-1] = height[height.size()-1];
        for(int i=height.size()-2; i>=0; i--){
            suffix[i] = max(suffix[i+1], height[i]);
        }

        int total = 0;
        int max = height[0];
        for(int i=0; i<height.size(); i++){
            if(height[i] > max){ max = height[i]; }
            if(height[i] < max && height[i] < suffix[i]){
                total += min(max, suffix[i]) - height[i];
            }
        }
        return total;
    }
};