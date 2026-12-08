class MinStack {
public:
    stack<long> data;
    long min;
    MinStack() {
        
    }
    
    void push(int val) {
        if(data.empty()){
            data.push(0);
            min = val;
        }else{
            data.push(val-min);
            if(val < min) min = val;
        }
    }
    
    void pop() {
        if(data.empty()){
            return;
        }
        long top = data.top();
        data.pop();
        if(top < 0) min = min - top;
    }
    
    int top() {
        long diff = data.top();
        if(diff < 0) return min;
        return min + diff;
    }
    
    int getMin() {
        return min;
    }
};
