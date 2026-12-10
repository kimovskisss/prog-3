#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct treenode {
	int data;
	treenode* left;
	treenode* right;

	treenode(int _data) :data(_data) {
		this->left = this->right = nullptr;
	}
};

void addBSTtreenode(treenode* root, int data) {
	if (!root){
		root = new treenode(data;
		return;
	}
	treenode* cur = root;

	while (true){
		if (data < cur->data){
			if (!cur->left) {
				cur->left = new treenode(data);
				return;
			}
			cur = cur->left;
		}
		else if (data < cur->data){
			if (!cur->right) {
				cur->right = new treenode(data);
				return;
			}
			cur = cur->right;
		}
		else return;
	}
}

void BST_LOR_traverse(treenode* root) {
	//L O R
	if (!root) return; 
	BST_LOR_traverse(root->left);
	cout << root->data;
	BST_LOR_traverse(root->right);
}

void BST_OLR_traverse(treenode* root) {
	// O L R
	if (!root) return; 
	cout << root->data;
	BST_OLR_traverse(root->left);
	BST_OLR_traverse(root->right);
}

void BST_ROL_traverse(treenode* root) {
	// R O L
	if (!root) return;
	BST_ROL_traverse(root->right);
	cout << root->data;
	BST_ROL_traverse(root->left);

}

void BST_LRO_traverse (treenode *root){
	if (!root) return;
	BST_LRO_traverse (root->left);
	BST_LRO_traverse (root->right);
	cout << root->data;
}

void printtree(treenode* root) {
	if (!root) return;
	
}

void deletetree(treenode* root) {
	if (root->left) deletetree(root->left);
	if (root->right) deletetree(root->right);
	delete root;
}



int main()
{
	vector<int> elements = { 6,4,10,2,5,8,11 };

	treenode* root = new treenode(elements[0]);

	for (int i = 1; i < elements.size(); i++) {
		addBSTtreenode(root, elements[i]);
	}

	BST_ROL_traverse(root);

	return 0;
}
