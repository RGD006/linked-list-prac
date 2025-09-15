#include "linked_list.h"
#include <stdlib.h>

node_t *init_node(void *value, node_t *next, node_t *prev)
{
  node_t *tmp = (node_t *)malloc(sizeof(tmp));

  tmp->next  = next;
  tmp->prev  = prev;
  tmp->value = value;

  return tmp;
}

void add_node_front(node_t *src, node_t *dst)
{
  src->next = dst;
  dst->prev = src;
}

void add_node_back(node_t *src, node_t *dst)
{
  src->prev = dst;
  dst->next = src;
}

void delete_node(node_t *node)
{
  if (node->next && node->prev) {
    node->next->prev = node->prev;
    node->prev->next = node->next;
  } else if (node->next && !node->prev) {
    node->next->prev = NULL;
  } else {
    node->prev->next = NULL;
  }
  free(node);
}
