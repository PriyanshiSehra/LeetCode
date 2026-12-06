class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        int n = temperatures.size();
        st.push(0);

        vector<int> ans(n, 0);

        for(int i =1; i< n ; i++){
            while(!st.empty() && temperatures[st.top()]< temperatures[i]){
                int j= st.top();

                int days= i-j;
                ans[j]= days;
                st.pop();

            }
            st.push(i);

        }
        return ans;

    }
};