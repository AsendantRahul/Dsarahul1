class Solution {
public:
    int countDigits(int num) {
        int n=num;
        int count=0;

        if(num==0)
        count=1;

        while(n!=0){
            int digit = n%10;

            if(num%digit==0){
                count++;
            }
            n=n/10;
        }
        return count;
        
    }
};

