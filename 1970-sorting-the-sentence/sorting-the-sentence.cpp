class Solution {
public:
    string sortSentence(string s) {
        std::istringstream iss(s);
        std::string word;
        // A sentence has at most 9 words (indices 1 to 9)
        std::vector<std::string> sorted_words(10);
        int word_count = 0;

        while (iss >> word) {
            int pos = word.back() - '0';
            word.pop_back();
            sorted_words[pos] = word;
            word_count++;
        }

        std::string result = "";
        for (int i = 1; i <= word_count; ++i) {
            result += sorted_words[i];
            if (i < word_count) {
                result += " ";
            }
        }

        return result;
        
    }
};