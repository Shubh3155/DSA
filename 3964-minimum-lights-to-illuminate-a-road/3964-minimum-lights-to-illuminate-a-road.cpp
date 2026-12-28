class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1, 0);
        for(int i = 0 ; i < n ; i++){
            if(lights[i] > 0){
                int left = max(0, i - lights[i]);
                int right = min(n-1, i+lights[i]);
                diff[left]++;
                diff[right+1]--;
            }
        }
        vector<bool> isLit(n, false);
        int curr_light = 0;
        for(int i = 0 ; i < n; i++){
            curr_light += diff[i];
            if(curr_light > 0){
                isLit[i] = true;
            }
        }
        int additionalbulbs = 0;
        for(int i = 0 ; i< n ; ){
            if(!isLit[i]){
                additionalbulbs++;
                i += 3;
            } else {
                i++;
            }
        }
        return additionalbulbs;
    }
};