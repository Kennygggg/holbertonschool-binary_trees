#include "binary_trees.h"

/**
* binary_tree_uncle - this is a function to find the uncle of the node
* the parent's sibling.
*
* @node: the nephew node.
*
* Return: returns the uncle's n value if any.
*/

binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *grandparent;
	binary_tree_t *parent;
	binary_tree_t *left_child;
	binary_tree_t *right_child;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	parent = node->parent;

	if (parent->parent == NULL)
		return (NULL);

	grandparent = parent->parent;

	if (grandparent->left == NULL || grandparent->right == NULL)
		return (NULL);

	left_child = grandparent->left;
	right_child = grandparent->right;

	if (left_child->n == parent->n)
		return (right_child);
	if (right_child->n == parent->n)
		return (left_child);
	return (parent);
}
