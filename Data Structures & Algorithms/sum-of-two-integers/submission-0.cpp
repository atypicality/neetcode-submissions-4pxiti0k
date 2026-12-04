class Solution {
public:
    int getSum(int a, int b) {
        
        int c = a ^ b;
        int d = (a & b ) << 1;
        while(d != 0)
        {
            int temp = c;
            c = c ^ d;
            d = (temp & d) << 1;
        }
        return c;
    }
};
