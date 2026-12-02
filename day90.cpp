// problem 1) reverse a stack 
//  solution must modify the input stack in-place to reverse the order of its elements.
class Solution {
public:

    void insertAtBottom(stack<int>& st, int x) {
        if (st.empty()) {
            st.push(x);
            return;
        }

        int top = st.top();
        st.pop();

        insertAtBottom(st, x);

        st.push(top);
    }

    void reverseStack(stack<int>& st) {
        if (st.empty()) {
            return;
        }

        int top = st.top();
        st.pop();

        reverseStack(st);

        insertAtBottom(st, top);
    }
};