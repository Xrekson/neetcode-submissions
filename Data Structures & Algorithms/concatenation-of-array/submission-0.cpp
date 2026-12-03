class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> asx;
        asx.reserve(nums.size() * 2);
        asx.insert(asx.end(),nums.begin(),nums.end());
        asx.insert(asx.end(),nums.begin(),nums.end());
        return asx;
    }
};