#include"binary_trees.h"
/**
 * binary_tree_size - Mesure the size of a binary tree
 * @tree: Pointer to the root node to mesure the size of the tree
 * Return: size of the tree, or 0 if tree is NULL
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
if (tree == NULL)
return (0);
return (1 + binary_tree_size(tree->left) + binary_tree_size(tree->right));

}
