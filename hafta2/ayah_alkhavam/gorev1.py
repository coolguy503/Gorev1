import itertools

nums = [2, 7, 11, 15]
target = 9

for num in itertools.combinations(nums,2):
    if sum(num) == target:
       print([nums.index(j) for j in num])

