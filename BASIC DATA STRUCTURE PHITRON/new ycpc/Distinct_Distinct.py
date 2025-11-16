def count_valid_k(x):
    count = 0
    for k in range(1, x + 1):
        if x % k == 0:  # x-এর সব বিভাজক
            s = x // k  # s = x / k
            if s >= 3:  # যদি s >= 3 হয়
                count += 1
    return count

# ইনপুট নেওয়া
x = int(input())
print(count_valid_k(x))
