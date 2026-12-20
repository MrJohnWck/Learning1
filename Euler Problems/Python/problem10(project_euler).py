#Finding sum of all primes bellow 2,000,000.
import math

def check_prime(n):
    if n<2: return False
    if n==2: return True
    if n%2==0: return False

    for i in range(3,int(math.sqrt(n))+1,2):
        if n%i==0:
            return False
    return True

total_sum = sum(i for i in range(2,2000000) if check_prime(i))
print(total_sum)
