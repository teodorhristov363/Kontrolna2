#include <stdio.h>
#include <string.h>
#include <openssl/sha.h>

int main() {
const char* target_hash = "5e884898da28047151d0e56f8dc6292773603d0d6aabbdd62a11ef721d1542d8";
char pin_str[16];
unsigned char hash[SHA256_DIGEST_LENGTH];
char hex_hash[65];
int match_found = 0;

for (int i = 0; i <= 9999; i++) {
sprintf(pin_str, "%04d_SEC", i);

SHA256((const unsigned char*)pin_str, strlen(pin_str), hash);

for (int j = 0; j < SHA256_DIGEST_LENGTH; j++) {
sprintf(hex_hash + (j * 2), "%02x", hash[j]);
}
hex_hash[64] = '\0';

if (strcmp(hex_hash, target_hash) == 0) {
printf("Pinyt: %04d\n", i);
match_found = 1;
break;
}
}

if (!match_found) {
printf("Hesha ne syvpada\n");
}

return 0;
}
