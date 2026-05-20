#include <string>
#include <vector>
#include <functional>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <iostream>

using namespace std;

class Solution {
public:
    int numDistinct(string s, string t) {
        function<int(int, int)> count;
        int m = s.size(), n = t.size();
        unordered_map<int, int> memo;

        count = [&](int i, int j) {
            if (j >=n)
                return 1;
            if (m-i < n-j)
                return 0;
            int mm = i*n + j;
            if (memo.find(mm) != memo.end())
                return memo[mm];
            memo[mm] = count(i+1, j);
            if (s[i] == t[j])
                memo[mm] += count(i+1, j+1);
            return memo[mm];
        };
        return count(0, 0);
    }
};

int main() {
    Solution s;
    auto x = s.numDistinct("xslledayhxhadmctrliaxqpokyezcfhzaskeykchkmhpyjipxtsuljkwkovmvelvwxzwieeuqnjozrfwmzsylcwvsthnxujvrkszqwtglewkycikdaiocglwzukwovsghkhyidevhbgffoqkpabthmqihcfxxzdejletqjoxmwftlxfcxgxgvpperwbqvhxgsbbkmphyomtbjzdjhcrcsggleiczpbfjcgtpycpmrjnckslrwduqlccqmgrdhxolfjafmsrfdghnatexyanldrdpxvvgujsztuffoymrfteholgonuaqndinadtumnuhkboyzaqguwqijwxxszngextfcozpetyownmyneehdwqmtpjloztswmzzdzqhuoxrblppqvyvsqhnhryvqsqogpnlqfulurexdtovqpqkfxxnqykgscxaskmksivoazlducanrqxynxlgvwonalpsyddqmaemcrrwvrjmjjnygyebwtqxehrclwsxzylbqexnxjcgspeynlbmetlkacnnbhmaizbadynajpibepbuacggxrqavfnwpcwxbzxfymhjcslghmajrirqzjqxpgtgisfjreqrqabssobbadmtmdknmakdigjqyqcruujlwmfoagrckdwyiglviyyrekjealvvigiesnvuumxgsveadrxlpwetioxibtdjblowblqvzpbrmhupyrdophjxvhgzclidzybajuxllacyhyphssvhcffxonysahvzhzbttyeeyiefhunbokiqrpqfcoxdxvefugapeevdoakxwzykmhbdytjbhigffkmbqmqxsoaiomgmmgwapzdosorcxxhejvgajyzdmzlcntqbapbpofdjtulstuzdrffafedufqwsknumcxbschdybosxkrabyfdejgyozwillcxpcaiehlelczioskqtptzaczobvyojdlyflilvwqgyrqmjaeepydrcchfyftjighntqzoo", "rwmimatmhydhbujebqehjprrwfkoebcxxqfktayaaeheys");
    // auto x = s.numDistinct("babgbagskehlksc", "bag");
    cout << x;
}