bool isPalindrome(int x) {
    int dig, n = x;
    long long rev = 0;
    
    if ( n >= 0){
       while ( n != 0 ){
        dig = n % 10;
        rev = rev*10 + dig;
        n = n/10;
      }
    }

    else 
      return 0;


    

    return ( rev == x);
}
