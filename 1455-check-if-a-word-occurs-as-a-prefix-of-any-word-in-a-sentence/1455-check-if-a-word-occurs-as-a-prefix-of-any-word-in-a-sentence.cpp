class Solution {
public:
    int isPrefixOfWord(std::string& sentence, std::string& searchWord) {
        // Split into words
        std::vector<std::string> words;
        std::istringstream stream(sentence);
        std::string w;
        while (stream >> w) words.push_back(w);
        for (int i = 0; i < words.size(); i++) {
            // 1-indexed
            if (words[i].starts_with(searchWord)) return i + 1;
        }
        return -1;
    }
};