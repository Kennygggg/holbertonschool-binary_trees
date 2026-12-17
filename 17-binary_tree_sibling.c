#include "binary_trees.h"

/**
* binary_tree_sibling - prints the sibling of a node if any.
*
* @node: node from main,
*
* Return: returns the sibling node.
*/

binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	binary_tree_t *right_child;
	binary_tree_t *left_child;
	binary_tree_t *parent;

	if (node == NULL)
		return (NULL);

	if (node->parent == NULL)
		return (NULL);

	parent = node->parent;

	if (parent->right == NULL || parent->left == NULL)
		return (NULL);

	right_child = parent->right;
	left_child = parent->right;

	if (right_child == node)
		return (left_child);
	if (left_child == node)
		return (right_child);
	return (parent);
}
