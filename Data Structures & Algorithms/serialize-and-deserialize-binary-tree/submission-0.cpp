/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */


class Codec {
public:

    // Serialize: Tree to String
        string serialize(TreeNode* root) {

                if (root == NULL) return "";

                        string ans = "";
                                queue<TreeNode*> q;

                                        q.push(root);

                                                while (!q.empty()) {

                                                            TreeNode* node = q.front();
                                                                        q.pop();

                                                                                    if (node == NULL) {
                                                                                                    ans += "N,";
                                                                                                                    continue;
                                                                                                                                }

                                                                                                                                            ans += to_string(node->val) + ",";

                                                                                                                                                        q.push(node->left);
                                                                                                                                                                    q.push(node->right);
                                                                                                                                                                            }

                                                                                                                                                                                    return ans;
                                                                                                                                                                                        }

                                                                                                                                                                                            // Deserialize: String to Tree
                                                                                                                                                                                                TreeNode* deserialize(string data) {

                                                                                                                                                                                                        if (data.empty()) return NULL;

                                                                                                                                                                                                                stringstream ss(data);
                                                                                                                                                                                                                        string val;

                                                                                                                                                                                                                                getline(ss, val, ',');

                                                                                                                                                                                                                                        TreeNode* root = new TreeNode(stoi(val));

                                                                                                                                                                                                                                                queue<TreeNode*> q;
                                                                                                                                                                                                                                                        q.push(root);

                                                                                                                                                                                                                                                                while (!q.empty()) {

                                                                                                                                                                                                                                                                            TreeNode* node = q.front();
                                                                                                                                                                                                                                                                                        q.pop();

                                                                                                                                                                                                                                                                                                    // Left child
                                                                                                                                                                                                                                                                                                                if (!getline(ss, val, ',')) break;

                                                                                                                                                                                                                                                                                                                            if (val != "N") {
                                                                                                                                                                                                                                                                                                                                            node->left = new TreeNode(stoi(val));
                                                                                                                                                                                                                                                                                                                                                            q.push(node->left);
                                                                                                                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                                                                                                                    // Right child
                                                                                                                                                                                                                                                                                                                                                                                                if (!getline(ss, val, ',')) break;

                                                                                                                                                                                                                                                                                                                                                                                                            if (val != "N") {
                                                                                                                                                                                                                                                                                                                                                                                                                            node->right = new TreeNode(stoi(val));
                                                                                                                                                                                                                                                                                                                                                                                                                                            q.push(node->right);
                                                                                                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                                                                                                                                                                                                        return root;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                            };
                                                                                                                                                                                                                                                                                                                                                                                                                                                                            
