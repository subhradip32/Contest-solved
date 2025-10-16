t = int(input())
while(t > 0):
    n = int(input())
    a = list(map(int, input().split()))

    d = {-1: 0, 0: 0, 1: 0}
    for i in a:
        if i < 0:
            d[-1] += 1
        elif i == 0:
            d[0] += 1
        else:
            d[1] += 1

    res = 0
    if d[-1] % 2 != 0:
        res += 2 
    res += d[0]
    print(res)

    t-=1