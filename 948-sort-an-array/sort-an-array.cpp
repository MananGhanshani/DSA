class Solution {
public:
    void merge(vector<int>&nums, int low, int high){
        if ( low >= high){
            return;
        }
        int mid = (low + high)/2;
        merge(nums, low, mid);
        merge(nums, mid+1, high );
        mergesort( nums, low , mid, high);
    }
    void mergesort(vector<int>&nums, int low, int mid, int high){
        int left = low;
        int right = mid+1;
        vector<int> temp;
        while(left <= mid && right <= high){
            if ( nums[left] <= nums[right] ){
                temp.push_back(nums[left]);
                left++;
            }
            else{
                temp.push_back(nums[right]);
                right++;
            }
        }
        while( left <= mid){
            temp.push_back(nums[left]);
            left++;
        }
        while( right <= high){
            temp.push_back(nums[right]);
            right++;
        }
        for( int i = low; i <= high; i++){
            nums[i] = temp[i-low];
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        int high = n-1;
        int low = 0;
        merge( nums, low, high);
        return nums;
    }
};