# https://www.spoj.com/problems/PON/
import sys

def is_prime(n):
    if n < 2:
        return False
    if n in (2, 3):
        return True
    if n % 2 == 0 or n % 3 == 0:
        return False

    d, r = n - 1, 0
    while d % 2 == 0:
        d //= 2
        r += 1

    for a in (2, 325, 9375, 28178, 450775, 9780504, 1795265022):
        a %= n
        if a == 0:
            continue
        x = pow(a, d, n)
        if x == 1 or x == n - 1:
            continue
        for _ in range(r - 1):
            x = x * x % n
            if x == n - 1:
                break
        else:
            return False
    return True

def main():
    data = sys.stdin.buffer.read().split()
    if not data:
        return
    t = int(data[0])
    ans = ["YES" if is_prime(int(data[i])) else "NO" for i in range(1, t + 1)]
    sys.stdout.write("\n".join(ans) + "\n")

if __name__ == "__main__":
    main()
