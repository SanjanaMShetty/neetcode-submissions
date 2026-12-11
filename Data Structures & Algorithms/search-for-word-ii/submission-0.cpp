class TrieNode {
public:
    TrieNode* children[26];
    string word;

    TrieNode() {
        for(int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }

        word = "";
    }
};

class Solution {
public:

    void insert(string& word, TrieNode* root) {

        TrieNode* curr = root;

        for(char ch : word) {

            int index = ch - 'a';

            if(curr->children[index] == nullptr) {
                curr->children[index] = new TrieNode();
            }

            curr = curr->children[index];
        }

        curr->word = word;
    }

    void dfs(int row, int col,
             vector<vector<char>>& board,
             TrieNode* curr,
             vector<string>& ans) {

        int m = board.size();
        int n = board[0].size();

        // Step 1: Boundary and visited check
        if(row < 0 || row >= m ||
           col < 0 || col >= n ||
           board[row][col] == '#') {
            return;
        }

        // Step 2: Check Trie prefix
        char ch = board[row][col];

        int index = ch - 'a';

        if(curr->children[index] == nullptr) {
            return;
        }

        curr = curr->children[index];

        // Step 3: Check complete word
        if(curr->word != "") {

            ans.push_back(curr->word);

            curr->word = "";
        }

        // Step 4: Mark visited
        board[row][col] = '#';

        // Explore neighbours
        dfs(row - 1, col, board, curr, ans);
        dfs(row + 1, col, board, curr, ans);
        dfs(row, col - 1, board, curr, ans);
        dfs(row, col + 1, board, curr, ans);

        // Step 5: Backtrack
        board[row][col] = ch;
    }

    vector<string> findWords(
        vector<vector<char>>& board,
        vector<string>& words) {

        TrieNode* root = new TrieNode();

        // Build Trie
        for(string& word : words) {
            insert(word, root);
        }

        vector<string> ans;

        int m = board.size();
        int n = board[0].size();

        // Start DFS from every cell
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                dfs(i, j, board, root, ans);
            }
        }

        return ans;
    }
};