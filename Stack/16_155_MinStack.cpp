// LeetCode 155 - Min Stack
class MinStack {
public:
    stack<int> st;
    stack<int> mn;

    MinStack() {

    }

    void push(int value) {
        st.push(value);

        if (mn.empty() || value <= mn.top())
            mn.push(value);
    }

    void pop() {
        if (st.top() == mn.top())
            mn.pop();

        st.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return mn.top();
    }
};