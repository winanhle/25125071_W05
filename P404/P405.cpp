class Solution {
public:
    int mySqrt(int x) {
        return sqrt(x);
    }
};

/*sqrt(n) {
int l = 0;
int r = n;
while(l + 1 < r) {
	int m = (l + r) / 2;
	if (m * m <= n) l = m;
	else r = m;
}
return l;
}
*/