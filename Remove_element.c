int removeElement(int* nums, int numsSize, int val) {
    int k = numsSize, i,pos,j;

    for ( i = 0 ; i < k ; i ++ ){

        if(nums[i] == val){
            pos = i;
        

         for ( j = pos ; j < k - 1 ; j ++ ){
            nums[j] = nums[j + 1];
         }

         k --;
         i--;

        }
    }

    return k;
    
}
