class TrieNode {
public:
    TrieNode* children[26];
    bool isEnd;
    TrieNode() {
        for(int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
        isEnd = false;
    }
};

class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root = new TrieNode();
    }
    void addWord(string word) {
        TrieNode* curr = root;
        for(char ch : word) {
            int index = ch - 'a';
            if(curr->children[index] == nullptr) {
                curr->children[index] = new TrieNode();
            }
            curr = curr->children[index];
        }
        curr->isEnd = true;
    }
    bool dfs(string& word, int i, TrieNode* curr) {
        if(i == word.size()) {
            return curr->isEnd;
        }
        char ch = word[i];
        if(ch == '.') {
            for(int j = 0; j < 26; j++) {
                if(curr->children[j] != nullptr) {
                    if(dfs(word, i + 1, curr->children[j])) {
                        return true;
                    }
                }
            }
            return false;
        }
        int index = ch - 'a';
        if(curr->children[index] == nullptr) {
            return false;
        }
        return dfs(word, i + 1, curr->children[index]);
    }
    bool search(string word) {
        return dfs(word, 0, root);
    }
};