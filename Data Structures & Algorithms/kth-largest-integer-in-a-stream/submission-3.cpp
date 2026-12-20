class KthLargest {
public:
    priority_queue<int, std::vector<int>, std::greater<int>> min;
    int k;
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (int x : nums) {
            add(x);
        }
    }
    
    int add(int val) {
        this->min.push(val);
        if(this->min.size() > k){
            this->min.pop();
        };
        return this->min.top();
    }
};
