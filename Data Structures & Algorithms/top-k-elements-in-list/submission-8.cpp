class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int> mp;

        for(int n: nums){
            mp[n]++;
        }

        vector<pair<int,int>> freq;

        for(auto n: mp){
            freq.push_back({n.second, n.first});
        }

        sort(freq.begin(), freq.end(), greater<pair<int,int>>());

        vector<int> ans;

        for(int i = 0; i<k; i++){
            ans.push_back(freq[i].second);
        }

        return ans;   
    }
};
