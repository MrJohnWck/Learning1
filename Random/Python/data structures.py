#Code tells about duplicate numbers in a list, and the repetitions of each number.

numbers = [1,2,2,3,3,3,3,4,2,6,7,8,9,10,10]

counts={}

for num in numbers:
    if num in counts: counts[num] += 1

    else:  counts[num] = 1

for num in counts:
    if counts[num] > 1:
     duplicate = counts[num] - 1

     if duplicate>1:  print("The number "+str(num)+" has "+str(duplicate)+" duplicate numbers")

     else: print("The number "+str(num)+" has "+str(duplicate)+" duplicate number")


print("The rest of the numbers have no duplicates.")


print(counts)


