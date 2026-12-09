#include "binary_trees.h"

/**
 * perfect_height - Gets the height of a tree if it is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: Height in nodes if the tree is perfect, otherwise -1
 */
static int perfect_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = perfect_height(tree->left);
	right = perfect_height(tree->right);

	if (left == -1 || right == -1 || left != right)
		return (-1);

	return (left + 1);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (or 0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_height(tree) != -1);
}
