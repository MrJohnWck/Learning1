#finding 10,001st prime number

import math

def check_prime(number):
        if number < 2: return False
        if number == 2: return True
        if number % 2 == 0: return False

        for i in range(3, int(math.sqrt(number)) + 1, 2):
            if number % i == 0:
                return False
        return True

def is_prime(n):
    count=1
    checked_number=1
    while count<n:
     checked_number+=2
     if check_prime(n):
            count+=1
    return checked_number

print(is_prime(10001))
