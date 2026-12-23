class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
      vector<int> ans;
      for (int i = 0; i < arr.size(); i++) {
        if (ans.size() == 0) {
          ans.push_back(arr[i]);
        } else if (ans[0] > arr[i]) {
          ans.push_back(arr[i]);
        } else {
          ans.insert(ans.begin(), arr[i]);
        }
      }
      return ans;
    }
};