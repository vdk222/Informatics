def caclulateKol(a, n):
    out=0
    for i in range(n):
        if a[i] > 0:
            out+=1
    return out
def chooseFirst(kolA,kolB):
    return kolA >= kolB

a,b=[],[]
n=int(input())
for _ in range(n):
    a.append(int(input('В первый список: ')))

for _ in range(n):
    b.append(int(input('Во второй список: ')))

kolA,kolB=caclulateKol(a,n),caclulateKol(b,n)
firstIsA = chooseFirst(kolA,kolB)

if firstIsA: first, second = a, b
else: first, second = b, a

print(first,'\n',second)
