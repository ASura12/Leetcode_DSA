class Solution {
public:
    int mySqrt(int x) {
        int st = 0,end = x;
        long long mid = st + (end - st)/2;
        int target = 1;
        while(st <= end){
            long long int sqr = mid * mid;
            if(sqr == x){
                return mid;
            }else if (sqr > x){
                end = mid -1;
            }else{
                st = mid +1;
            }
            mid = st + (end - st)/2;
        }
        return end;
    }
};