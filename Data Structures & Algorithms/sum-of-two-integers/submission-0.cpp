class Solution {
public:
    int getSum(int a, int b) {
        while(true){
            int x = a ^ b;
            int y = (a & b) << 1;
            cout << x << " ";
            cout << y << endl;
            a = x;
            b = y;
            if((a & b) == 0) return a ^ b;
        }
        return -1;
    }
};
