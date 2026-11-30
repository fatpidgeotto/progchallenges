T = int(input())

for t in range(T):
    lst = (input().split())
    x = lst[0]
    y = lst[1]
    print(str(int(x[::-1]) + int(y[::-1]))[::-1].lstrip("0").rstrip("0"))
