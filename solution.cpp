#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* insert(TreeNode* root, int val) {
    if (!root) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

void findKthLargest(TreeNode* root, int k, int& count, int& result) {
    if (!root || count >= k) return;

    findKthLargest(root->right, k, count, result);

    count++;
    if (count == k) {
        result = root->val;
        return;
    }

    findKthLargest(root->left, k, count, result);
}

int main() {
    vector<int> values(7);
    for (int i = 0; i < 7; i++) {
        cin >> values[i];
    }
    int cnt;
    cin >> cnt;

    TreeNode* root = nullptr;
    for (int val : values) {
        root = insert(root, val);
    }

    int count = 0, result = 0;
    findKthLargest(root, cnt, count, result);

    cout << result << endl;

    return 0;
}