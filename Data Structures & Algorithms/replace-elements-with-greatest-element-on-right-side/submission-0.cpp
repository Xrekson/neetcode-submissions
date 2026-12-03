class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int maxR = -1;
        int n= arr.size();
        vector<int> out(n); 
        for(int i = n - 1 ; i>=0 ; --i){
            out[i] = maxR;
            maxR = max(maxR , arr[i]);
        }
        return out;
    }
};