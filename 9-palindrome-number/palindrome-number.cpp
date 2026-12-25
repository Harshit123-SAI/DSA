class Solution {
public:
    bool isPalindrome(int x) {
      if (x<0)
      return false;
      long long int rev=0;
      int y=x;

      while(x>0){
       int rem=x%10;
        rev=(rev*10)+rem;
        x/=10;
      }
      return y==rev;}
    
};