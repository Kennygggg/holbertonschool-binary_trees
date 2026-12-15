#include "binary_trees.h"

/**
* binary_tree_is_root - This function checks if a given node is a root or not.
* 
* @node: the node to check.
*
* Return: returns either 1 or 0. 1 for yes it is a root, 0 if not.
*/


int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);
	if (node->parent == NULL)
		return (1);
	else
		return (0);
}
