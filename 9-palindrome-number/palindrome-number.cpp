class Solution {
public:
    bool isPalindrome(int x) {

        if(x<0)
        return false;

        int n=x;

        long long rev=0;

        while(n!=0){
            int lastdigit=n%10;

            n=n/10;

            rev=(rev*10)+lastdigit;



        }
        if(x==rev)
        return true;
        else
        return false;

        
    }
};