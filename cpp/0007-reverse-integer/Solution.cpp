class Solution {
public:
    int reverse(int x) {
        long int  y = 0;

        while (x) {

            int lastdigit = x % 10;

            y = y * 10 + lastdigit;

            if(y>INT_MAX || y<INT_MIN) return 0;

            x = x / 10;
        }

        return (int)y;
    }
};