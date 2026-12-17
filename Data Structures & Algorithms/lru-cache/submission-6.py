# dictionary mapping keys to doubly linked list node

class Node:
    def __init__(self, key, val):
        self.key = key
        self.val = val
        self.prev = None
        self.next = None


class LRUCache:

    def __init__(self, capacity: int):
        self.capacity = capacity
        self.mapping = {}
        self.head = Node(0, 0)
        self.tail = Node(0, 0)
        self.head.next = self.tail
        self.tail.prev = self.head


    def get(self, key: int) -> int:
        if key not in self.mapping:
            return -1
        node = self.mapping[key]
        prev = node.prev
        next = node.next
        prev.next = next
        next.prev = prev
        second = self.head.next
        self.head.next = node
        node.prev = self.head
        node.next = second
        second.prev = node
        return node.val

    def put(self, key: int, value: int) -> None:
        if key in self.mapping:
            node = self.mapping[key]
            node.val = value
            node.prev.next = node.next
            node.next.prev = node.prev
            node.prev = self.head
            node.next = self.head.next
            self.head.next.prev = node
            self.head.next = node
        else:
            second = self.head.next
            node = Node(key, value)
            node.prev = self.head
            self.head.next = node
            node.next = second
            second.prev = node
            self.mapping[key] = node

        if len(self.mapping) > self.capacity:
            remove = self.tail.prev
            self.tail.prev = remove.prev
            remove.prev.next = self.tail
            self.mapping.pop(remove.key, None)
        
