#include "binary_trees.h"

/**
 * binary_tree_insert_right - function that inserts a node as the right-child of
 * another node
 *
 * @parent: address if parent.
 *
 * @value: the value needed to add into node.
 *
 * Return: return the updated binary tree.
 */

binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	if (parent == NULL)
		return (NULL);

	if (parent->right == NULL)
	{
		new_node = binary_tree_node(parent, value);
		parent->right = new_node;
	}
	else
	{
		new_node = binary_tree_node(parent, value);
		parent->right->parent = new_node;
		new_node->right = parent->right;
		parent->right = new_node;
	}
	return (new_node);
}
