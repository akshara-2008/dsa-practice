int searchInsert(int* nums, int numsSize, int target) {
    int i;

    if ( target < nums[0]){
        return 0;
    }

    for(i = 0 ; i <= (numsSize - 1) ; i ++ ){

        if ( nums[i] == target ){
            return i;
        }

        if (i < (numsSize - 1) && nums[i] < target && nums[i+1] > target)
           return i + 1;

    }

       

return numsSize;
}
