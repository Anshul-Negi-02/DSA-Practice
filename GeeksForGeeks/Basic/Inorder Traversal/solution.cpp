/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> inOrder(Node* root) {
        // code here
        vector<int> res;
        solve ( root, res);
        return res;
    }
    
    void solve(Node * root , vector<int>& res){
        if(!root) return ;
        
        solve(root -> left , res);
        res.push_back(root -> data);
        solve(root -> right , res);
    }
};