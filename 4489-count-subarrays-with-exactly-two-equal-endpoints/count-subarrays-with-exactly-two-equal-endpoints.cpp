class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> seen;
        int count = 0;
        for(int x:nums){
            if(!seen.insert(x).second){
                count++;
            }
        }
        return count;
    }
};