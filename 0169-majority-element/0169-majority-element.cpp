class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (auto i{0uz}; i<nums.size();++i){
            mpp[nums[i]]++;
        }
        int maxnum=0;
        int maxfreq= 0;
        for (const auto& num: mpp){
            if (num.second> maxfreq){
                maxfreq= num.second;
                maxnum= num.first;
            }
        }
        return maxnum;
    }
};