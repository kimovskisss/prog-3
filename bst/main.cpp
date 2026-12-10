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
	if (data < root->data) {
		if (!(root->left)) root -> left = new treenode(data);
		else addBSTtreenode(root->left, data);
	}
	else if (data > root->data) {
		if (!(root->right)) root->right = new treenode(data);
		else addBSTtreenode(root->right, data);
	}
}

void BST_LOR_traverse(treenode* root) {
	//L O R
	if (!root) {
		BST_LOR_traverse(root->left);
		cout << root->data;
		BST_LOR_traverse(root->right);
	}
}

void BST_OLR_traverse(treenode* root) {
	// O L R
	if (!root) {
		cout << root->data;
		BST_OLR_traverse(root->left);
		BST_OLR_traverse(root->right);
	}
}

void BST_ROL_traverse(treenode* root) {
	// R O L
	if (!root) {
		BST_ROL_traverse(root->right);
		cout << root->data;
		BST_ROL_traverse(root->left);
	}

}

void printtree(treenode* root) {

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

	for (int i = 0; i < elements.size(); i++) {
		addBSTtreenode(root, elements[i]);
	}

	BST_ROL_traverse(root);

	return 0;
}
