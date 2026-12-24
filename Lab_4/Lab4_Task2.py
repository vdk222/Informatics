def calculateUnion(a, b):
    return a | b

def chooseMultiple5(un):
    result = set()
    for i in un:
        if i % 5 == 0:
            result.add(i)
    return result

a, b = set(), set()
n = int(input())

for _ in range(n):
    a.add(int(input('В первое множество: ')))

for _ in range(n):
    b.add(int(input('Во второе множество: ')))

un = calculateUnion(a, b)
result = chooseMultiple5(un)

if not result:
    print("Пустое множество")
else:
    print(*sorted(result))
