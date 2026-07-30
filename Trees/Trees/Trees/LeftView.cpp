/*
Problem: Left View of Binary Tree
Platform: GFG
Difficulty: Easy

Approach:
1. Perform level order traversal.
2. At every level, store the first node.
3. The first node of each level forms the left view.

Time Complexity: O(n)
Space Complexity: O(n)
*/

class Solution {
public:
    vector<int> leftView(Node *root) {

        vector<int> ans;

        if(root == NULL)
            return ans;

        queue<Node*> q;
        q.push(root);

        while(!q.empty())
        {
            int size = q.size();

            for(int i = 0; i < size; i++)
            {
                Node* front = q.front();
                q.pop();

                if(i == 0)
                    ans.push_back(front->data);

                if(front->left)
                    q.push(front->left);

                if(front->right)
                    q.push(front->right);
            }
        }

        return ans;
    }
};
