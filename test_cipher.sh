#!/bin/bash

# Create a test file
echo "This is a secret message. Arre bhai, don't read it!" > original.txt

# Encrypt
./cipherhex original.txt encrypted.bin super_secret_key

# Decrypt (XORing again with the same key should decrypt it)
./cipherhex encrypted.bin decrypted.txt super_secret_key

# Check if decryption is correct
if diff original.txt decrypted.txt > /dev/null; then
    echo "TEST PASSED! logic is solid 🎉"
else
    echo "TEST FAILED! logic is broken 💩"
    exit 1
fi

# Clean up
rm original.txt encrypted.bin decrypted.txt
