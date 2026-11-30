class StockSpanner {
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        while (!prices.empty() && prices.top().first < price) { prices.pop(); }
        int span{1};
        if (!prices.empty()) {
            if (prices.top().first > price) { span = day-prices.top().second; }
            else { span = day-prices.top().second+spanMap_[prices.top().second];}
        }
        else { span = day+1; }
        spanMap_[day] = span;
        prices.push({price, day++});
        return span;
    }
private:
    int day{0};
    stack<pair<int, int>> prices{};
    map<int, int> spanMap_{};
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */