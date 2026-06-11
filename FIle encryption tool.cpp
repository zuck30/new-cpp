/*
File Encryption Tool
Write a program that allows users to encrypt and decrypt files 
using a symmetric key encryption algorithm such as AES. The program 
should prompt the user for the file to encrypt or decrypt, 
the key to use, and the desired output file name. 
It should also be able to verify the correctness of 
the key and handle errors such as file not found or invalid input.
To write a file encryption tool in C++, you can use the OpenSSL library,
which provides support for many encryption algorithms, including AES. 
Here's an example program that encrypts and decrypts files using AES-256-CBC:
*/

#include <iostream>
#include <fstream>
#include <openssl/aes.h>

// Encrypt the given input file using AES-256-CBC with the given key
// and write the output to the given output file
void encryptFile(const std::string& inputFile, const std::string& outputFile, const std::string& key) {
    // Open the input file
    std::ifstream inFile(inputFile, std::ios::binary);
    if (!inFile) {
        std::cerr << "Error: cannot open input file: " << inputFile << std::endl;
        return;
    }

    // Open the output file
    std::ofstream outFile(outputFile, std::ios::binary);
    if (!outFile) {
        std::cerr << "Error: cannot open output file: " << outputFile << std::endl;
        return;
    }

    // Initialize the encryption context
    AES_KEY aesKey;
    if (AES_set_encrypt_key(reinterpret_cast<const unsigned char*>(key.c_str()), 256, &aesKey) != 0) {
        std::cerr << "Error: invalid encryption key" << std::endl;
        return;
    }
    unsigned char iv[AES_BLOCK_SIZE];
    memset(iv, 0, sizeof(iv));
    AES_cbc_encrypt(reinterpret_cast<const unsigned char*>(key.c_str()), reinterpret_cast<unsigned char*>(key.c_str()), key.length(), &aesKey, iv, AES_ENCRYPT);

    // Encrypt the file contents
    const int bufferSize = 4096;
    unsigned char inBuffer[bufferSize];
    unsigned char outBuffer[bufferSize + AES_BLOCK_SIZE];
    int numBytesRead;
    while ((numBytesRead = inFile.read(reinterpret_cast<char*>(inBuffer), bufferSize).gcount()) > 0) {
        int numBytesEncrypted;
        AES_cbc_encrypt(inBuffer, outBuffer, numBytesRead, &aesKey, iv, AES_ENCRYPT);
        outFile.write(reinterpret_cast<char*>(outBuffer), numBytesEncrypted);
    }

    // Close the files
    inFile.close();
    outFile.close();
}

// Decrypt the given input file using AES-256-CBC with the given key
// and write the output to the given output file
void decryptFile(const std::string& inputFile, const std::string& outputFile, const std::string& key) {
    // Open the input file
    std::ifstream inFile(inputFile, std::ios::binary);
    if (!inFile) {
        std::cerr << "Error: cannot open input file: " << inputFile << std::endl;
        return;
    }

    // Open the output file
    std::ofstream outFile(outputFile, std::ios::binary);
    if (!outFile) {
        std::cerr << "Error: cannot open output file: " << outputFile << std::endl;
        return;
    }

    // Initialize the decryption context
    AES_KEY aesKey;
    if (AES_set_decrypt_key(reinterpret_cast<const unsigned char*>(key.c_str()), 256, &aesKey) != 0) {
        std::cerr << "Error: invalid decryption key" << std::endl;
        return;
    }
    unsigned char iv[AES_BLOCK_SIZE];
    memset(iv, 0, sizeof(iv));
    AES_cbc_encrypt(reinterpret_cast<const unsigned char*>(key.c_str()), reinterpret_cast<unsigned char*>(key.c_str()), key.length(), &aesKey, iv, AES_ENCRYPT);

    // Decrypt the file contents
const int bufferSize = 4096;
unsigned char inBuffer[bufferSize + AES_BLOCK_SIZE];
unsigned char outBuffer[bufferSize];
int numBytesRead;
while ((numBytesRead = inFile.read(reinterpret_cast<char*>(inBuffer), bufferSize + AES_BLOCK_SIZE).gcount()) > 0) {
int numBytesDecrypted;
AES_cbc_encrypt(inBuffer, outBuffer, numBytesRead, &aesKey, iv, AES_DECRYPT);
outFile.write(reinterpret_cast<char*>(outBuffer), numBytesDecrypted);
}
// Close the files
inFile.close();
outFile.close();
}

int main() {
std::cout << "File Encryption Tool" << std::endl;
std::cout << "Please choose an option:" << std::endl;
std::cout << "1. Encrypt a file" << std::endl;
std::cout << "2. Decrypt a file" << std::endl;
int option;
std::cin >> option;

std::string inputFile;
std::string outputFile;
std::string key;

switch (option) {
    case 1:
        std::cout << "Enter the name of the file to encrypt: ";
        std::cin >> inputFile;
        std::cout << "Enter the name of the output file: ";
        std::cin >> outputFile;
        std::cout << "Enter the encryption key: ";
        std::cin >> key;
        encryptFile(inputFile, outputFile, key);
        std::cout << "File successfully encrypted!" << std::endl;
        break;
    case 2:
        std::cout << "Enter the name of the file to decrypt: ";
        std::cin >> inputFile;
        std::cout << "Enter the name of the output file: ";
        std::cin >> outputFile;
        std::cout << "Enter the decryption key: ";
        std::cin >> key;
        decryptFile(inputFile, outputFile, key);
        std::cout << "File successfully decrypted!" << std::endl;
        break;
    default:
        std::cerr << "Error: invalid option" << std::endl;
        return 1;
}

return 0;
}