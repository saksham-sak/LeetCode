class StockSpanner {
public:
    int index = 0;
    stack<int> st;
    vector<int> prices;

    StockSpanner() {

    }

    int next(int price) {

        while (!st.empty() && price >= prices[st.top()]) {
            st.pop();
        }

        int span;

        if (st.empty()) {
            span = index + 1;
        }
        else {
            span = index - st.top();
        }

        prices.push_back(price);
        st.push(index);

        index++;

        return span;
    }
};
/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */