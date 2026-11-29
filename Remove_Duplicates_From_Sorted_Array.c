int removeDuplicates(int* nums, int numsSize) {
    int i,j, pos, k = numsSize;

    for ( i  = 0 ; i < k - 1 ; i ++ ){
        if (nums[i] == nums[i+1]){
            pos = i + 1;

            for ( j = pos; j < k - 1 ; j ++ ){
                nums[j] = nums[j + 1];
            }

            k --;
            i --;
        }

    }

    for ( i = k ; i < numsSize ; i ++ ){
        nums[i] = 0;
    }


    return k;

    
    
}
