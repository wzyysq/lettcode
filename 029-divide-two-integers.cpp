class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;
        bool neg = (dividend < 0) != (divisor < 0);
        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        long long ans = 0;
        while (a >= b) {
            long long temp = b;
            long long cnt = 1;
            while (a >= (temp << 1)) {
                temp <<= 1;
                cnt <<= 1;
            }
            a -= temp;
            ans += cnt;
        }
        return neg ? -ans : ans;
    }
};

// 笔记 / 注意事项
// 思路：不许用乘、除、取余，就拿除数不断翻倍去减。temp 是正在翻倍的除数，cnt 是它对应的倍数（1、2、4、8...），两个必须同步翻倍。
// 内层 while 条件 a >= (temp << 1)：意思是 temp 再翻一倍也不超过剩下的 a，才能继续翻；写成 a >= temp 会多翻一倍、减过头。
// <<= 1 就是左移一位存回去，效果等于乘 2：temp <<= 1 是除数翻倍，cnt <<= 1 是倍数翻倍。
// 符号：先取绝对值只算正数，最后符号不同（neg 为真）才加负号；结果向零截断，如 -10 / 3 = -3，不是 -4。
// 负的满格 int（INT_MIN = -2147483648）最危险：取绝对值是 2147483648，int 装不下，必须先转 long long 再 llabs，不然取绝对值这一步就溢出。
// 唯一装不下的答案是 INT_MIN / -1 = 2147483648，比 INT_MAX 还多 1，题目要求返回 INT_MAX，所以开头特判。
// INT_MAX / 1、INT_MIN / 1、INT_MAX / -1 都装得下，不用特判。
// 商的倍数只能拆成 1、2、4、8 这种 2 的幂分步减，如 6 倍要拆成 4 + 2 两步，拿不到现成的 6 倍。
