class Trie {
    struct Node {
        Node* links[26] = {};
        int prefixCount = 0;
        int wordCount = 0;
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!node->links[idx])
                node->links[idx] = new Node();

            node = node->links[idx];
            node->prefixCount++;
        }

        node->wordCount++;
    }

    int countWordsEqualTo(string word) {
        Node* node = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!node->links[idx])
                return 0;

            node = node->links[idx];
        }

        return node->wordCount;
    }

    int countWordsStartingWith(string prefix) {
        Node* node = root;

        for (char ch : prefix) {
            int idx = ch - 'a';

            if (!node->links[idx])
                return 0;

            node = node->links[idx];
        }

        return node->prefixCount;
    }

    void erase(string word) {
        Node* node = root;
        node->wordCount--;

        for (char ch : word) {
            int idx = ch - 'a';
            node = node->links[idx];
            node->prefixCount--;
        }
    }
};