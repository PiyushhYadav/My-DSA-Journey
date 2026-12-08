class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        //two pointer approach, will take two pointers i and j
        int j=0;

        for(int i=0;i<n;i++){//traverses the array
            if(nums[i]!=val){
                nums[j]=nums[i];
                j++;
            }
            else{
                continue;
            }
        }
        return j;
    }
};