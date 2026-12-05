int searchInsert(int* nums, int numsSize, int target) {
    
    int h = numsSize;
    int l = 0;
    int m;
    while (l<h){
        m = (l+h)/2;

        if (target == nums[m]){
            return m;
            break;
        }
        else if (target < nums[m]){
            h = m;
        }
        else if (target > nums[m]){
            l = m + 1;
        }
    }
    
    return l;


}