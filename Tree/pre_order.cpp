#include<bits/stdc++.h>
using namespace std;
// Definition for a Node.

//Input: root = [1,null,3,2,4,null,5,6] it is in bfs order null is only for the seperating the level from other level
//Output: [1,3,5,6,2,4]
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
    void traversal(Node* root){
       if(!root) return;
        ans.push_back(root->val);
        for(auto temp: root->children){
            traversal(temp);
            
        }
        
    }
    vector<int> preorder(Node* root) {
        
        traversal(root);
        return ans;
    }
};