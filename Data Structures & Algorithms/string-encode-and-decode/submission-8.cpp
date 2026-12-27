#include <vector>
#include <string>
#include <sstream>

class Solution {
public:
    // Encode function
    string encode(const vector<string>& strs) {
        const string delimiter = "#";
        string encodedStr;
        for (const string& str : strs) {
            encodedStr += to_string(str.size()) + delimiter + str + delimiter;
        }
        return encodedStr;
    }

    // Decode function
    vector<string> decode(string s) {
        vector<string> words;
        size_t i = 0;
        const string delimiter = "#";
        while (i < s.size()) {
            // Find the position of the delimiter
            size_t delimiterPos = s.find(delimiter, i);
            if (delimiterPos == string::npos) {
                break;
            }
            
            // Extract the length of the string
            int length = stoi(s.substr(i, delimiterPos - i));
            
            // Move index past the length delimiter
            i = delimiterPos + delimiter.size();
            
            // Extract the actual string using the length found
            if (i + length <= s.size()) {
                string str = s.substr(i, length);
                words.push_back(str);
            }
            
            // Move index past the extracted string and the next delimiter
            i += length + delimiter.size();
        }
        return words;
    }
};
