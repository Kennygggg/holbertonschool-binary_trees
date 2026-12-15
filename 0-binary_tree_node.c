#include "binary_trees.h"

/**
* binary_tree_node - function that creates a binary tree node
*
* @value: is the value needed to add to node.
*
* @parent: is the address of the parent of the new node we're creating.
*
* Return: Returns the pointer to the new node.
*/


binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{

	binary_tree_t *node;

	node = malloc(sizeof(binary_tree_t));
	if (node == NULL)
		return (NULL);

	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;

	return (node);
}

