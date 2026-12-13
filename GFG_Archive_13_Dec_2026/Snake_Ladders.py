from collections import deque


def minThrows(n: int, lad: list[int], sn: list[int]):
    dest: int = n * n
    jump = [-1] * (dest + 1)

    for i in range(0, len(lad), 2):
        jump[lad[i]] = lad[i + 1]
    for i in range(0, len(sn), 2):
        jump[sn[i]] = sn[i + 1]

    q: deque[tuple[int, int]] = deque()
    q.append((1, 0))
    visited = [False] * (dest + 1)
    visited[1] = True

    while q:
        loc, throw = q.popleft()
        for dice in range(1, 7):
            next = loc + dice
            if next > dest:
                continue
            if jump[next] != -1:
                next = jump[next]
            if next == dest:
                return throw + 1

            if not visited[next]:
                q.append((next, throw + 1))
                visited[next] = True

    return -1
