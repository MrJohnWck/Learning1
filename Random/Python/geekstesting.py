#Given two integer variables a and b, and a boolean variable flag. The task is to check the status and return accordingly.

# Return True for the following cases:

# Either a or b (not both) is non-negative and the flag is false.
# Both a and b are negative and the flag is true.
# Otherwise, return False.


# def check_status(a:int, b:int, flag:bool):
#   if: (a>=0 and b<0)
#   return True


# def check_status(a: int, b: int, flag: bool) -> bool:
# Condition 1: One is non-negative (>= 0), one is negative (< 0), and flag is False
 # if ((a >= 0 and b < 0) or (a < 0 and b >= 0)) and not flag:
 #    return True
#
# Condition 2: Both are negative and flag is True
 # if a < 0 and b < 0 and flag:
 #    return True
#
# Otherwise, return False
#  return False


# n = int(input())
#
#
# def fizz_buzz(n):
#     if n % 15 == 0:
#         print("FizzBuzz")
#
#     if n % 3 == 0:
#         print("Fizz")
#
#     elif n % 5 == 0:
#         print("Buzz")
#
#     else:
#         print(n)
#
#
# fizz_buzz(n)


# x = int(input())
#
#
# def checkOddEven(x):
#     if x % 2 == 0:
#         print("Even")
#
#     else:
#         print("Odd")
#
#
# checkOddEven(x)


# def friends_in_trouble(j_angry, s_angry):
#     if j_angry == True and s_angry == True:
#         print("True")
#
#     elif j_angry == False and s_angry == False:
#         print("True")
#
#     elif j_angry == True and s_angry == False:
#         print("False")
#
#     elif j_angry == False and s_angry == True:
#         print("False")
#
# j_angry=input().capitalize()=="True"
# s_angry=input().capitalize()=="True"
#
# friends_in_trouble(j_angry, s_angry)



# def neg(n:int):
#    for i in range(int(n),1):
#         print(i, end=" ")
#
# n=int(input("hello"))
#
# neg(n)


# def pos(n: int):
#     for i in range(n,-1,-1):
#         print(i, end=" ")
#
#
# def neg(n: int):
#     for i in range(int(n), 1):
#         print(i, end=" ")
#
# n=int(input())
# if n > 0: pos(n)
# elif n < 0: neg(n)
# elif n == 0: print(0)






