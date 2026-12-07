
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        int n = hamsters.size();

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {

                if (i > 0 && hamsters[i-1] == 'h')
                    continue;

                if (i < n-1 && hamsters[i+1] == 'h')
                    continue;

                if ((i == 0 || hamsters[i-1] == 'H') &&
                    (i == n-1 || hamsters[i+1] == 'H'))
                    return -1;

                if (i < n-1 && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'h';
                    cnt++;
                }
                else if (i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'h';
                    cnt++;
                }
            }
        }

        return cnt;
    }
};
