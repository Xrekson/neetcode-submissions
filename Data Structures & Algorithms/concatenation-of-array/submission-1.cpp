class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> asx = nums;
        asx.insert(asx.end(),nums.begin(),nums.end());
        return asx;
    }
};