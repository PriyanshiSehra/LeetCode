class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string s: tokens){
            if(s== "+" || s== "-" || s=="*" || s== "/"){
                int b= st.top();
                st.pop();
                int a = st.top();
                st.pop();
                int ans=0;

                if(s=="+") ans = a+ b;
                else if(s== "-") ans = a-b;
                else if(s== "*") ans = a*b;
                else ans= a/b;
                st.push(ans);

            }
            else{
                st.push(stoi(s));

            }
            
        }
        return st.top();

    }
};