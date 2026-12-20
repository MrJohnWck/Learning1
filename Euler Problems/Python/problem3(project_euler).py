#Calculating largest prime factor of the number 600851475143

# def prime_factor(n):
#     factors = []
#     divisor=2
#     while divisor<n:
#      while n % divisor == 0:
#         factors.append(divisor)
#         divisor=divisor+1
#     return factors
# prime_factor(5)
# result = prime_factor(5)
# print(result)


#Defining the function
def get_prime_factors(n):
    #initialising variables
    divisor = 2  #Smallest prime factor of any number

    while divisor*divisor<=n:  #condition required for optimisation of the code
        if n%divisor==0:
            largest_factor=divisor
            n//=divisor
        else:
            divisor+=1
    return n

result = get_prime_factors(600851475143)
print(result)