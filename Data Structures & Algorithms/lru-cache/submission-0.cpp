
class LRUCache {
private:

    class Node {
        public:
                int key, value;
                        Node* prev;
                                Node* next;

                                        Node(int k, int v) {
                                                    key = k;
                                                                value = v;
                                                                            prev = nullptr;
                                                                                        next = nullptr;
                                                                                                }
                                                                                                    };

                                                                                                        unordered_map<int, Node*> mp;

                                                                                                            Node* head;
                                                                                                                Node* tail;

                                                                                                                    int capacity;

                                                                                                                        // Remove a node from its current position
                                                                                                                            void removeNode(Node* node) {
                                                                                                                                    Node* prevNode = node->prev;
                                                                                                                                            Node* nextNode = node->next;

                                                                                                                                                    prevNode->next = nextNode;
                                                                                                                                                            nextNode->prev = prevNode;
                                                                                                                                                                }

                                                                                                                                                                    // Insert node just after head
                                                                                                                                                                        void insertAtHead(Node* node) {
                                                                                                                                                                                Node* nextNode = head->next;

                                                                                                                                                                                        node->next = nextNode;
                                                                                                                                                                                                node->prev = head;

                                                                                                                                                                                                        head->next = node;
                                                                                                                                                                                                                nextNode->prev = node;
                                                                                                                                                                                                                    }

                                                                                                                                                                                                                        // Move node to most recently used position
                                                                                                                                                                                                                            void moveToHead(Node* node) {
                                                                                                                                                                                                                                    removeNode(node);
                                                                                                                                                                                                                                            insertAtHead(node);
                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                public:

                                                                                                                                                                                                                                                    LRUCache(int capacity) {
                                                                                                                                                                                                                                                            this->capacity = capacity;

                                                                                                                                                                                                                                                                    head = new Node(-1, -1);
                                                                                                                                                                                                                                                                            tail = new Node(-1, -1);

                                                                                                                                                                                                                                                                                    head->next = tail;
                                                                                                                                                                                                                                                                                            tail->prev = head;
                                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                                    int get(int key) {

                                                                                                                                                                                                                                                                                                            if (mp.find(key) == mp.end())
                                                                                                                                                                                                                                                                                                                        return -1;

                                                                                                                                                                                                                                                                                                                                Node* node = mp[key];

                                                                                                                                                                                                                                                                                                                                        moveToHead(node);

                                                                                                                                                                                                                                                                                                                                                return node->value;
                                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                        void put(int key, int value) {

                                                                                                                                                                                                                                                                                                                                                                // Key already exists
                                                                                                                                                                                                                                                                                                                                                                        if (mp.find(key) != mp.end()) {

                                                                                                                                                                                                                                                                                                                                                                                    Node* node = mp[key];

                                                                                                                                                                                                                                                                                                                                                                                                node->value = value;

                                                                                                                                                                                                                                                                                                                                                                                                            moveToHead(node);

                                                                                                                                                                                                                                                                                                                                                                                                                        return;
                                                                                                                                                                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                                                                                                                                                                        // Cache is full
                                                                                                                                                                                                                                                                                                                                                                                                                                                if (mp.size() == capacity) {

                                                                                                                                                                                                                                                                                                                                                                                                                                                            Node* lru = tail->prev;

                                                                                                                                                                                                                                                                                                                                                                                                                                                                        mp.erase(lru->key);

                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    removeNode(lru);

                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                delete lru;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                // Insert new node
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        Node* newNode = new Node(key, value);

                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                mp[key] = newNode;

                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        insertAtHead(newNode);
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            };
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            
