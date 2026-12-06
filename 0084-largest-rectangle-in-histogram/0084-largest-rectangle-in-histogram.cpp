

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int maxarea = 0;
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && heights[st.top()] > heights[i]) {

                int hi = heights[st.top()];
                st.pop();

                int width;

                if(st.empty())
                    width = i;
                else
                    width = i - st.top() - 1;

                maxarea = max(maxarea, width * hi);
            }

            st.push(i);
        }

        // Process bars that remain in the stack
        while(!st.empty()) {
            int hi = heights[st.top()];
            st.pop();

            int width;

            if(st.empty())
                width = n;
            else
                width = n - st.top() - 1;

            maxarea = max(maxarea, width * hi);
        }

        return maxarea;
    }
};