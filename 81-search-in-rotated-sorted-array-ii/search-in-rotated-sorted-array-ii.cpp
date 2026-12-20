class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]==target){
                return true;
            }
            else if(nums[mid]==nums[l] && nums[l]==nums[r]){
                l++;
                r--;
            }
            else if(nums[mid]==nums[l]){
                l=mid+1;
            }
            else if (nums[mid]<=nums[l] && target>=nums[l]){
                r=mid-1;
            }
            else if (nums[mid]<=nums[l] && target<=nums[l]){
                if(nums[mid]>=target){
                    r=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
            else if (nums[mid]>=nums[l] && target<nums[l]){
                l=mid+1;
            }
            else if (nums[mid]>=nums[l] && target>=nums[l]){
                if(target>nums[mid]){
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }
            
        }    
    return false;

    }
};