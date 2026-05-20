class Solution {
public:
    bool canForm(vector<int>& cards, int used, int n, int d = 1) {

        for (int factor = 2; factor <= min(n, d); factor++) {
            if (n % factor == 0 && d % factor == 0) {
                return canForm(cards, used, n / factor, d / factor);
            }
        }
        
        int count = (used & 1) + ((used>>1) & 1) + ((used>>2) & 1) + ((used>>3) & 1);
        if (count == 4)
            return false;
        if (count == 3 && d != 1)
            return false;
        if (count == 2 && d != 1) {
            int i = 0;
            for (; i < 4; i++) {
                if (!(used & (1 << i)))
                    break;
            }
            int j = i + 1;
            for (; j < 4; j++) {
                if (!(used & (1 << j)))
                    break;
            }
            if (cards[i] * d == n * cards[j] || cards[j] * d == n * cards[i])
                return true;
            return false;
        }

        int prod = 1;
        for (int i = 0; i < 4; i++) {
            if (!(used & (1 << i)))
                prod *= cards[i];
        }
        if (prod == n && d == 1 && used != 0b1111)
            return true;

        for (int i = 0; i < 4; i++) {
            if (used & (1 << i))
                continue;
            if (canForm(cards, used | (1 << i), d * cards[i], n) ||
                canForm(cards, used | (1 << i), n + cards[i] * d, d) ||
                canForm(cards, used | (1 << i), n - cards[i] * d, d) ||
                canForm(cards, used | (1 << i), cards[i] * d - n, d) ||
                canForm(cards, used | (1 << i), n * cards[i], d) || 
                canForm(cards, used | (1 << i), n, d * cards[i]))
                return true;
        }

        return false;
    }

    bool judgePoint24(vector<int>& cards) {
        vector<pair<int, int>> options = { {2, 12}, {3, 8}, {4, 6}};
        for (auto o : options) {
            int l = o.first;
            int r = o.second;
            for (int i = 0; i < 4; i++) {
                for (int j = i + 1; j < 4; j++) {
                    if (canForm(cards, (1 << i) | (1 <<j), l)
                        && canForm(cards, 0b1111 ^ ((1 << i) | (1 <<j)), r))
                        return true;
                }
            }
        }
        return canForm(cards, 0, 24);
    }
};