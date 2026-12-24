f = [1]
for i in range(1, 1000):
    f.append(f[-1] * i)

T = int(input())

for t in range(T):
    n = int(input())
    print(f[n])
