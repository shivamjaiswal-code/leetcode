class Solution {
public:
    bool isPalindrome(int x) {
        long long reverse=0;
        int n=x;
        while(x>0)
        {
            int digit=x%10;
            reverse=reverse*10+digit;
            x=x/10;

        }
        if(reverse==n)
        {
            return true;
        }
        return false;
    }
};