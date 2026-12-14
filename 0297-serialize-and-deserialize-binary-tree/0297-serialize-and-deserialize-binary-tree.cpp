class Codec {
public:
    // 前序走訪，空節點寫成 "#"，每個值後面接一個空白
    string serialize(TreeNode* root) {
        string out;
        function<void(TreeNode*)> dfs = [&](TreeNode* node) {
            if (!node) { out += "# "; return; }
            out += to_string(node->val) + " ";
            dfs(node->left);
            dfs(node->right);
        };
        dfs(root);
        return out;
    }

    TreeNode* deserialize(string data) {
        istringstream in(data);
        function<TreeNode*()> build = [&]() -> TreeNode* {
            string tok;
            in >> tok;
            if (tok == "#") return nullptr;
            TreeNode* node = new TreeNode(stoi(tok));
            node->left = build();
            node->right = build();
            return node;
        };
        return build();
    }
};
