class Solution {
public:
    long long fun(vector<int>& a, int n, int speed) {
        long long hours = 0;

        for (int i = 0; i < n; i++) {
            hours += a[i] / speed;

            if (a[i] % speed != 0) {
                hours++;
            }
        }

        return hours;
    }

    int koko(vector<int>& a, int guard) {
        int n = a.size();

        int low = 1;
        int high = *max_element(a.begin(), a.end());
        int res = high;

        while (low <= high) {
            int guess = low + (high - low) / 2;

            long long hour = fun(a, n, guess);

            if (hour > guard) {
                low = guess + 1;
            }
            else {
                res = guess;
                high = guess - 1;
            }
        }

        return res;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        return koko(piles, h);
    }
};



// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna