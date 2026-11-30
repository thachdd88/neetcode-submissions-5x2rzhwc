class StockSpanner {
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        while (!prices.empty() && prices.top().first <= price) { prices.pop(); }
        int span{1};
        if (!prices.empty()) {
            span = day-prices.top().second;
        }
        else { span = day+1; }
        prices.push({price, day++});
        return span;
    }
private:
    int day{0};
    stack<pair<int, int>> prices{};
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */