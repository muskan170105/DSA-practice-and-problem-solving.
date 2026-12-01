class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int, int> mp;
        int maxfreq = 0;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
            maxfreq = max(maxfreq, mp[nums[i]]);

        }
        int ans = 0;
        for(auto it: mp){
            if(it.second == maxfreq){
                ans += maxfreq;
            }
        }
        return ans;
    }
};