#include "binary_trees.h"

/**
 * height - Measures the height of a tree, counted in nodes
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
static int height(const binary_tree_t *tree)
{
int left, right;

if (tree == NULL)
return (0);

left = height(tree->left);
right = height(tree->right);

if (left > right)
return (left + 1);

return (right + 1);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
if (tree == NULL)
return (0);

return (height(tree->left) - height(tree->right));
}
