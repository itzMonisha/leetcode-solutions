class Solution {
public:
    int secondHighest(string s) {
        int lar=-1;
        int slar=-1;
        for(char c:s){
            if(isdigit(c)){
                c=c-'0';
                if(c>lar){
                    slar=lar;
                    lar=c;
                }
                else if(c>slar && c<lar){
                    slar=c;
                }
            }
        }
        return slar;
    }
};