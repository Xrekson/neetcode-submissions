class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> data;
        for(int i = 0; i < operations.size(); i++){
            if(operations[i] == "+"){
                data.push_back(data[data.size() - 1] + data[data.size() - 2]);
            }
            else if(operations[i] == "C"){
                data.pop_back();
            }
            else if(operations[i] == "D"){
                data.push_back(data.back() * 2);
            }
            else {
                data.push_back(stoi(operations[i]));
            }
        }
        int sum = 0;
        for (int score : data) {
            sum += score;
        }
        return sum;
    }
};