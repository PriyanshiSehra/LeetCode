class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        int m = nums2.size();
        int n = nums1.size();
        stack<int> st;
        vector<int> ans(n, -1);

        for(int i =0; i< m ; i++){
            while(!st.empty() && st.top()< nums2[i]){

                mp.insert({st.top(), nums2[i]});
                st.pop();
                
            }
            st.push(nums2[i]);

        }
        for(int j =0; j<n ; j++){
            if(mp.find(nums1[j])!= mp.end()){
                ans[j]= mp[nums1[j]];
            }
        }
        return ans;
    }
};