class MinStack {
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stack_.push_back(val);
        minMap_[val]++;
    }
    
    void pop() {
        int val = *(std::prev(stack_.end()));
        stack_.pop_back();
        minMap_[val]--;
        if (minMap_[val] <= 0) { minMap_.erase(val); }
    }
    
    int top() {
        return *(std::prev(stack_.end()));
    }
    
    int getMin() {
        return minMap_.begin()->first;
    }
private:
    map<int, int> minMap_{};
    vector<int> stack_{};
};
