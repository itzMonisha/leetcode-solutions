class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,int>freq;
        for(int num:bulbs){
            freq[num]++;
        }
        for(auto& [num,cnt]:freq){
            if(freq[num]%2==1){
                ans.push_back(num);
            }
            else{
                continue;
            }
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};
