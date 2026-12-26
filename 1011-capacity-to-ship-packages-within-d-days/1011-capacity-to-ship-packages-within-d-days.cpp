class Solution {
public:

    int daysRequired(vector<int>& weights, int capacity) {
        int days = 1;
        int load = 0;

        for(int i = 0; i < weights.size(); i++) {

            if(load + weights[i] > capacity) {
                days++;
                load = weights[i];
            }
            else {
                load += weights[i];
            }
        }

        return days;
    }

    int shipWithinDays(vector<int>& weights, int days) {

        int low = *max_element(weights.begin(), weights.end());

        int high = 0;
        for(int i = 0; i < weights.size(); i++) {
            high += weights[i];
        }

        int ans = high;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            int requiredDays = daysRequired(weights, mid);

            if(requiredDays > days) {
                low = mid + 1;
            }
            else {
                ans = mid;
                high = mid - 1;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna