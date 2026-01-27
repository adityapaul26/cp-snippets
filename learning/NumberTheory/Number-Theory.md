# Number Theory

A typical number theory syllabus for competitive programming is as follows:

1. Prime Numbers (Primality check, Factorization, Sieve)
2. Modular Arithmetic
3. GCD and LCM
4. Combinatorics
5. Parity (even/odd reasoning)

Prime numbers - Numbers that are divisible by only 1 and themselves.
eg- 2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97

## how to find factors in sqrt(n)
```cpp
vector<long long> get_factors(long long n) {
    vector<long long> factors;
    for (long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            factors.push_back(i);
            if (i != n / i) {
                factors.push_back(n / i);
            }
        }
    }
    // Optional: Sort factors if needed
```

## how to check if a number is prime

```cpp
bool is_prime(long long n) {
    if (n <= 1) return false;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
```

## Sieve of Eratosthenes

It is used to find all prime numbers up to a given range.
for example, if we want to find all prime numbers up to 10, we can use the sieve of eratosthenes.

```cpp
vector<bool> sieve(int n) {
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= n; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                is_prime[j] = false;
            }
        }
    }
    return is_prime;
}
```
![Number Theory Diagram](Untitled-2025-12-10-1801.svg)

time complexity: O(nlog(logn))
space complexity: O(n)

