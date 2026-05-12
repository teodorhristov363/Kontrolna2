#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

void extended_gcd(long long a, long long b, long long* x, long long* y, long long* gcd) {
if (a == 0) {
*x = 0;
*y = 1;
*gcd = b;
return;
}
long long x1, y1;
extended_gcd(b % a, a, &x1, &y1, gcd);
*x = y1 - (b / a) * x1;
*y = x1;
}

int main() {
long long C = 1010;
long long N = 3551;
long long e = 11;
long long p = 0, q = 0;

for (long long i = 2; i <= sqrt(N); i++) {
if (N % i == 0) {
p = i;
q = N / i;
break;
}
}

long long phi = (p - 1) * (q - 1);
long long x, y, gcd;

extended_gcd(e, phi, &x, &y, &gcd);

long long d = (x % phi + phi) % phi;

printf("1. p = %lld, q = %lld\n", p, q);
printf("2. phi(N) = %lld\n", phi);

if (gcd != 1) {
printf("3. Reshenieto e: e*d = 1 (mod phi) , zashoto GCD(e, phi) = %lld\n", gcd);
} else {
printf("3. d = %lld\n", d);
}

printf("4. Formula za dekriptirane: M = (C ^ d) %% N\n");

return 0;
}
