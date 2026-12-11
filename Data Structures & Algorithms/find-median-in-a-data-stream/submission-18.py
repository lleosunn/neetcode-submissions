import heapq as hq

class MedianFinder:

    def __init__(self):
        self.small = []
        self.big = []

    def addNum(self, num: int) -> None:
        hq.heappush(self.small, -num)
        hq.heappush(self.big, -hq.heappop(self.small))
        if len(self.small) < len(self.big):
            hq.heappush(self.small, -hq.heappop(self.big))

    def findMedian(self) -> float:
        if len(self.small) == len(self.big):
            return (self.big[0] - self.small[0]) / 2
        else:
            return -self.small[0]
        