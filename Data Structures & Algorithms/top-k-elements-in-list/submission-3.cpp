class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        priority_queue<pair<int, int>> highestFreqs;
        unordered_map<int, int> freqMap;

        for (int num : nums)
        {
            freqMap[num]++;
        }

        for (auto const &[key, freq] : freqMap)
        {
            highestFreqs.push({freq, key});
        }

        vector<int> results;
        int counter = k;

        while (counter != 0)
        {
            results.push_back(highestFreqs.top().second);
            highestFreqs.pop();
            counter--;
        }

        return results;
    }
};