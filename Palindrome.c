bool isPalindrome(int x) {
    int dig , rev = 0, n = x;
    
    if ( n > 0){
       while ( n != 0 ){
        dig = n % 10;
        rev = rev*10 + dig;
        n = n/10;
      }
    }

    else 
      return 0;


    if ( rev == x){
        return 1;
    }

    else 
      return 0;
    
}
