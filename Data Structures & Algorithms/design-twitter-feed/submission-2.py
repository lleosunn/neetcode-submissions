import heapq as hq

class Twitter:

    def __init__(self):
        self.time = 0
        self.following = defaultdict(set) # user to users
        self.tweets = defaultdict(list) # user to list of (time, tweetid)

    def postTweet(self, userId: int, tweetId: int) -> None:
        self.tweets[userId].append((self.time, tweetId))
        self.time += 1

    def getNewsFeed(self, userId: int) -> List[int]:
        # return a list of 10 most recent news feeds
        maxheap = []
        for person in self.following[userId] | {userId}:
            if self.tweets[person]:
                i = len(self.tweets[person]) - 1
                time, tweetId = self.tweets[person][i]
                maxheap.append((-time, tweetId, person, i))
        hq.heapify(maxheap)

        feed = []
        while maxheap and len(feed) < 10:
            _, tweetId, person, i = hq.heappop(maxheap)
            feed.append(tweetId)
            if i > 0:
                time, nextId = self.tweets[person][i-1]
                hq.heappush(maxheap, (-time, nextId, person, i-1))
        return feed

    def follow(self, followerId: int, followeeId: int) -> None:
        self.following[followerId].add(followeeId)

    def unfollow(self, followerId: int, followeeId: int) -> None:
        if followeeId in self.following[followerId]:
            self.following[followerId].remove(followeeId)
