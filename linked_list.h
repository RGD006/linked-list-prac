#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdint.h>

typedef struct node node_t;

typedef struct node {
  void *value;
  node_t *next;
  node_t *prev;
} node_t;

node_t *init_node(void *value, node_t *next, node_t *prev);
void add_node_front(node_t *src, node_t *dst);
void add_node_back(node_t *src, node_t *dst);
void delete_node(node_t *node);
#endif
