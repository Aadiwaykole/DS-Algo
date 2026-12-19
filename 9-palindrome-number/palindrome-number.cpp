class Solution {
public:
    bool isPalindrome(int x) {
    // int digit = 0; 
    //     long long  reverse = 0; 
    //     int original = x ; 

    //   if(x<0){

    //     return false;

    //   }

    //   while(x!=0){
    //     int digit = x%10; 

    //     reverse = reverse * 10 +digit ; 

    //     x = x/10; 
    //   }

    //     return original == reverse; 

    string s = to_string(x);

    string rev = s; 

    reverse(rev.begin(), rev.end()); 

    return rev== s; 
    }
};