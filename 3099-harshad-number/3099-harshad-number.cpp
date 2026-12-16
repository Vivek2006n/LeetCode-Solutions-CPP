class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int org = x;
        int num;
        int sum = 0;
        while(x>0){
            num = x%10;
            sum = sum+num;
            x = x/10;
        }
        if(org%sum==0){
            return sum;
        }
        return -1;
    }
};