class Solution {
public:
    int findMin(vector<int>& nums) {
        //But binary search should not depend on hitting that exact boundary. It should progressively narrow the search space while keeping the minimum inside it.
        //binary search narrows the search space while keeping ourr desired answer inside the search space
        int n = nums.size();
        int lo=0;
        int hi= n-1;
        while(lo<hi){
            int mid= lo + (hi-lo)/2;
            if(nums[mid]> nums[hi]){
                lo= mid+1;
            }
            else{
                hi= mid;
            }
        }
        return nums[lo];
    }
};