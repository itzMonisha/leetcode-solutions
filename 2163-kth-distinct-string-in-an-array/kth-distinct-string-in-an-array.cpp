class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        
        // First pass: count how many times each string appears
        for (const string& s : arr) {
            freq[s]++;
        }
        
        // Second pass: find the k-th string with frequency 1
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        
        return "";
    }
};