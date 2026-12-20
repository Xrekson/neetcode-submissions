class KthLargest {
private:
    priority_queue<int, std::vector<int>, std::greater<int>> min;
    int k;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (const int& num : nums)
        {
            min.push(num);
            if (min.size() > k)
                min.pop();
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
