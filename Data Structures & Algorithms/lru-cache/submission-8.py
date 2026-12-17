# dictionary mapping to doubly linked list nodes

class Node: 
    def __init__(self, key, val):
        self.key = key
        self.val = val
        self.prev = None
        self.next = None

class LRUCache:
    def __init__(self, capacity):
        self.capacity = capacity
        self.mapping = {}
        self.head = Node(0, 0)
        self.tail = Node(0, 0)
        self.head.next = self.tail
        self.tail.prev = self.head

    def _remove(self, node):
        node.prev.next = node.next
        node.next.prev = node.prev
        self.mapping.pop(node.key, None)
    
    def _insert(self, node):
        self.head.next.prev = node
        node.next = self.head.next
        self.head.next = node
        node.prev = self.head
        self.mapping[node.key] = node

    def get(self, key):
        if key not in self.mapping:
            return -1
        node = self.mapping[key]
        self._remove(node)
        self._insert(node)
        return node.val

    def put(self, key, value):
        if key in self.mapping:
            node = self.mapping[key]
            node.val = value
            self._remove(node)
            self._insert(node)
        else:
            node = Node(key, value)
            self._insert(node)
        if len(self.mapping) > self.capacity:
            self._remove(self.tail.prev)

cache = LRUCache(2)
cache.put(1, 10)
print(cache.get(1))
cache.put(2, 20)
cache.put(3, 30)
print(cache.get(2))
print(cache.get(1))
