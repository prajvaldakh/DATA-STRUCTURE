#include <iostream>
using namespace std;

struct Folder
{
    string prajval;
    Folder *left, *right; 
};

Folder* createFolder(string prajval)
{
    Folder* newFolder = new Folder;
    newFolder->prajval = prajval; // Fixed: assigned the parameter value
    newFolder->left = NULL;
    newFolder->right = NULL;

    return newFolder;
}

void preorder(Folder* root)
{
    if (root == NULL)
        return;

    cout << root->prajval << " "; // Fixed: added space for readability
    preorder(root->left);
    preorder(root->right);
}

bool searchFolder(Folder* root, string key)
{
    if (root == NULL)
        return false;

    if (root->prajval == key)
        return true;

    return searchFolder(root->left, key) || searchFolder(root->right, key);
}

int main()
{
    Folder* root = createFolder("main");
    root->left = createFolder("Documents");
    root->right = createFolder("Pictures");

    root->left->left = createFolder("Assignments");
    root->left->right = createFolder("notes");

    cout << "Folder Structures: ";
    preorder(root);

    cout << "\n\nSearching the notes: ";
    if (searchFolder(root, "paper"))
        cout << "Folder found";
    else
        cout << "Folder not found";

    return 0;
}
