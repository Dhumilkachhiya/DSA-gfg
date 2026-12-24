class Solution {
  public:
    int longestEqualK(vector<int> &arr, int k) {
        int n = arr.size();
                int left = 0;
                int ans = 0;

                long long sum = 0;

                deque<int> dq;

                for (int right = 0; right < n; right++) {

                    // Maintain decreasing order
                    while (!dq.empty() && arr[dq.back()] <= arr[right]) {
                        dq.pop_back();
                    }

                    dq.push_back(right);
                    sum += arr[right];

                    // Shrink window if cost exceeds k
                    while (!dq.empty()) {

                        long long maxi = arr[dq.front()];

                        long long cost = (right - left + 1LL) * maxi - sum;

                        if (cost <= k) {
                            break;
                        }

                        if (dq.front() == left) {
                            dq.pop_front();
                        }

                        sum -= arr[left];
                        left++;
                    }

                    ans = max(ans, right - left + 1);
                }

                return ans;
    }
};