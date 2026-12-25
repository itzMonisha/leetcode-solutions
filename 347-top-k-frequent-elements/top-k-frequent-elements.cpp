class Solution {
public:
    vector<int> topKFrequent(const vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        int n=nums.size();
        vector<vector<int>>bucket(n+1);
        for(auto& [num,count]:freq){
            bucket[count].push_back(num);
        }
        vector<int>ans;
        for(int i=n;i>=1 && ans.size()<k;i--){
            for(int num:bucket[i]){
                ans.push_back(num);
                if(ans.size()==k){
                    break;
                }
            }
        }
        return ans;
    }

};