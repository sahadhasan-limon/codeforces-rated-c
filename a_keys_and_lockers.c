#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int min_white = 1000000;
        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);

            if (a % 3 != 2 && a < min_white) 
            {
                min_white = a;
            }
        }

        if (min_white == 1000000) {
            printf("-1\n");
        } else {
            printf("%d\n", min_white);
        }
    }

    return 0;
}
