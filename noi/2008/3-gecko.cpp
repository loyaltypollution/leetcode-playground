#include <cstdio>
#include <algorithm>

using namespace std;

int main() {
    int h, w;
    scanf("%d %d", &h, &w);

    // initial set up is easy
    int row[w], nextrow[w];
    for (int i = 0; i < w; i++) {
        scanf("%d", row + i);
    }

    int tmp, bestup;
    for (int j = 1; j < h; j++) {
        for (int i = 0; i < w; i++) {
            scanf("%d", &tmp);
            bestup = row[i];
            if (i - 1 >= 0)
                bestup = max(bestup, row[i-1]);
            if (i + 1 < w)
                bestup = max(bestup, row[i+1]);
            nextrow[i] = tmp + bestup;
        }
        for (int i = 0; i < w; i++) {
            row[i] = nextrow[i];
        }
    }
    int best = row[0];
    for (int i = 1; i < w; i++) {
        best = max(best, row[i]);
    }
    printf("%d", best);
}