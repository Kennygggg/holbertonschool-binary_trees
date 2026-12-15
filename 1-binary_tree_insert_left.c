#include "binary_trees.h"

/**
 * binary_tree_insert_left - 
 *
 *
 */

binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;
	binary_tree_t *old_node;

	new_node = malloc(sizeof(binary_tree_t));

	if (parent->left != NULL)
	{

		old_node = parent->left;
		old_node->parent = new_node;
		old_node->left = NULL;
		old_node->right = NULL;

		new_node->n = value;
		new_node->left = old_node;
		new_node->parent = parent;
		new_node->right = NULL;
	}

	if (parent->left == NULL)
	
	new_node = binary_tree_node(parent, value);
	
	if (new_node == NULL)
	{
		return (NULL);
	}

	return (new_node);
}
