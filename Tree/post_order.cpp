

#include<bits/stdc++.h>
using namespace std;

// Input: root = [1,null,3,2,4,null,5,6] it is in bfs order null is only for the seperating the level from other level
// Output: [5,6,3,2,4,1]


// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};


class Solution {
public:
vector<int>ans;
    void iterate(Node* root){
        if(!root)return;
        for(auto it: root->children){
            iterate(it);
        }
        ans.push_back(root->val);
        
    }
    vector<int> postorder(Node* root) {
        iterate(root);
        return ans;
    }
};