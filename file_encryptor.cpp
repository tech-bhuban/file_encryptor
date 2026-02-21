

#include <iostream>
#include <fstream>
#include <string>

class FileEncryptor {
private:
    int key;
public:
    FileEncryptor(int k) : key(k) {}
    
    void encrypt(const std::string& inputFile, const std::string& outputFile) {
        std::ifstream in(inputFile);
        std::ofstream out(outputFile);
        char ch;
        
        while(in.get(ch)) {
            ch = ch + key;
            out.put(ch);
        }
        std::cout << "File encrypted successfully!\n";
    }
    
    void decrypt(const std::string& inputFile, const std::string& outputFile) {
        std::ifstream in(inputFile);
        std::ofstream out(outputFile);
        char ch;
        
        while(in.get(ch)) {
            ch = ch - key;
            out.put(ch);
        }
        std::cout << "File decrypted successfully!\n";
    }
};

int main() {
    FileEncryptor encryptor(5);
    encryptor.encrypt("original.txt", "encrypted.dat");
    encryptor.decrypt("encrypted.dat", "decrypted.txt");
    return 0;
}

// # File Encryption Tool

// ## Overview
// A simple file encryption/decryption tool using Caesar cipher technique.

// ## Features
// - Encrypt any text file with a secret key
// - Decrypt previously encrypted files
// - Simple and fast operation

// ## How to Use
// 1. Create a text file named `original.txt`
// 2. Compile: `g++ file_encryptor.cpp -o encryptor`
// 3. Run: `./encryptor`

// ## Example