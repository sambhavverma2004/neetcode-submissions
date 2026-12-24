class Solution {
public:
    int search(vector<int>& nums, int target) {
        int mid=nums.size()/2;
        int left=0;
        int right=nums.size()-1;
        
        for(int i=0;i<nums.size();i++){
        if(nums[mid]==target){
            return mid;
        }
        if(nums[mid]>target){
        right=mid-1;
        }
        if(nums[mid]<target){
        left=mid+1;
        } mid=(right-left)/2 +left;
        }return -1;
    }
};
