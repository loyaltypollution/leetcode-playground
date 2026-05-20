class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n = nums.size();
        priority_queue<pair<int, int>> pq;
        for (int i = 0; i < n; i++) {
            pq.push(make_pair(nums[i], i));
        }
        vector<int> numbers, indexes;
        while (!pq.empty()) {
            pair<int, int> p = pq.top(); pq.pop();

            if (numbers.size() != 0 && *numbers.rbegin() - p.first > limit) {
                sort(indexes.begin(), indexes.end());
                for (int i = 0; i < numbers.size(); i++) {
                    nums[indexes[i]] = numbers[numbers.size() - 1 - i];
                }
                numbers.clear();
                indexes.clear();
            }
            numbers.push_back(p.first);
            indexes.push_back(p.second);
        }
        sort(indexes.begin(), indexes.end());
        for (int i = 0; i < numbers.size(); i++) {
            nums[indexes[i]] = numbers[numbers.size() - 1 - i];
        }
        return nums;
    }
};