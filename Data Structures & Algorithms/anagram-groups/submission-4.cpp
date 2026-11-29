// Yes, I'm back after 3 months of inactivity. I just came back looking at this solution 
// and just ignored why it didnt' work. Let's see if it's "more efficient"

// A more efficient solution that has an O(longestString.length()*n)time complexity
// It uses an array of size 26 corresponding to the 26 English characters 
// Instead of an sorting each string, this counts the frequency of all 
// characters in a single string, only an anagram would have
// the same frequency array, which means only characters that are anagrams
// would get pushed to their corresponding group
        

struct CustomHash 
{
    size_t operator()(const vector<int>& v) const 
    {
        size_t seed = 0;
        for (int count : v) 
        {
            seed ^= hash<int>{}(count) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        return seed;
    }
};

class Solution 
{
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        unordered_map<vector<int>, vector<string>, CustomHash> GroupAnagrams;
        for (string& word : strs) 
        {
            vector<int> count(26, 0);

            for (char c : word) 
            {
                count[c - 'a']++;
            }
            GroupAnagrams[count].push_back(word);
        }
        vector<vector<string>> groups;
        for (auto& [key, anagrams] : GroupAnagrams) 
        {
            groups.push_back(anagrams);
        }
        return groups;
    }
};