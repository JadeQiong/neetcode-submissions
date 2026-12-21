class Solution {
    private:
    unordered_map<string, string> encodeMap;
    unordered_map<string, string> decodeMap;
    string base = "http://tinyurl.com/";

public:
    string encode(string longUrl) {
        if(encodeMap.find(longUrl) != encodeMap.end()){
            return encodeMap[longUrl];
        }
        string shortUrl = base + to_string(encodeMap.size() + 1);
        encodeMap[longUrl] = shortUrl;
        decodeMap[shortUrl] = longUrl;
        return shortUrl;
    }
    string decode(string shortUrl) {
        return decodeMap[shortUrl];
    }
};
