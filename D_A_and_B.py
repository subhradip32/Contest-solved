

t = int(input())

for _ in range(t):
    n = int(input())
    s = input().strip()
    p_a = [i for i,c in enumerate(s) if c=='a']
    p_b = [i for i,c in enumerate(s) if c=='b']
    
    if not p_a or not p_b:
        print(0)
        continue

    cta = 0
    if not p_a:
        cta = 0
        continue
    adj = [p_a[i] - i for i in range(len(p_a))]
    adj.sort()
    median = adj[len(adj) // 2]
    cta = sum(abs(x - median) for x in adj)


    ctb = 0
    if not p_b:
        ctb = 0
        continue
    adj_b = [p_b[i] - i for i in range(len(p_b))]
    adj_b.sort()
    median_b = adj_b[len(adj_b) // 2]
    ctb = sum(abs(x - median_b) for x in adj_b)

    print(min(cta, ctb))
