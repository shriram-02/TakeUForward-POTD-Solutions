class Trie {
    struct Node {
        Node* links[26];
        int wordCount;
        int prefixCount;

        Node() {
            for(int i = 0; i < 26; i++)
                links[i] = NULL;

            wordCount = 0;
            prefixCount = 0;
        }
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(node->links[index] == NULL)
                node->links[index] = new Node();

            node = node->links[index];
            node->prefixCount++;
        }

        node->wordCount++;
    }

    int countWordsEqualTo(string word) {
        Node* node = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(node->links[index] == NULL)
                return 0;

            node = node->links[index];
        }

        return node->wordCount;
    }

    int countWordsStartingWith(string word) {
        Node* node = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(node->links[index] == NULL)
                return 0;

            node = node->links[index];
        }

        return node->prefixCount;
    }

    void erase(string word) {
        if(countWordsEqualTo(word) == 0)
            return;

        Node* node = root;

        for(char ch : word) {
            int index = ch - 'a';

            node = node->links[index];
            node->prefixCount--;
        }

        node->wordCount--;
    }
};