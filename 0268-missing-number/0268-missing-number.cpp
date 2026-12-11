class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //monotonic predicate allows us to use the binay search in this question
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int lo=0;
        int hi= n-1;
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            
            if(nums[mid]> mid){
                hi= mid-1;
            }
            else{
                lo= mid+1;
            }
        }
        return  lo;
    }
};