#include"binary_trees.h"
/**
 * binatry_tree_leaves - count leaves on a binary tree
 * @tree: pointer to the root node of the tree to count the leaves
 * Return: Number of leaves, or 0 if NULL
 */

size_t binary_tree_leaves(const binary_tree_t *tree)
{
if (tree == NULL)
return (0);

if (tree->left == NULL && tree->right == NULL)
return (1);

return (binary_tree_leaves(tree->left) + binary_tree_leaves(tree->right));

}
