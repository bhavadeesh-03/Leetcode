class Solution {
public:
    int solve(int idx, vector<string>& words, vector<int>& freq, vector<int>& score) {
         if(idx == words.size())
            return 0;

        int skip = solve(idx + 1, words, freq, score);

        bool possible = true;
        int wordScore = 0;

        for(char c : words[idx])
        {
            freq[c-'a']--;

            if(freq[c-'a'] < 0)
                possible = false;

            wordScore += score[c-'a'];
        }

        int take = 0;

        if(possible)
            take = wordScore +
                solve(idx + 1, words, freq, score);

        for(char c : words[idx])
            freq[c-'a']++;

        return max(skip, take);
    }
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        vector<int> freq(26,0);

    for(char c : letters)
        freq[c-'a']++;

      return solve(0, words,freq,score);
    }
};