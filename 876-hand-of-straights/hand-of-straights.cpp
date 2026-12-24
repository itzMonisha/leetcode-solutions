class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0)return false;
        map<int,int>freq;
        for(int num:hand){
            freq[num]++;
        }
        for(auto& [card,count]:freq){
            int need=count;
            if(need==0)continue;
            for(int i=0;i<groupSize;i++){
                int next=card+i;
                auto nextind=freq.find(next);
                if(nextind==freq.end() || nextind->second<need){
                    return false;
                }
                nextind->second-=need;
            }
        }
        return true;
    }
};