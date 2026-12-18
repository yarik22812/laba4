/** @file main.cpp
 * @brief Демонстрация обратимости шифра.
 * @return 0 при успешной проверке, 1 при ошибке.
 */
#include "modAlphaCipher.h"
#include <iostream>
#include <codecvt>
#include <locale>
/** @brief Запускает демонстрационный пример. */
int main() {
    try {
        const modAlphaCipher cipher(L"БВГ");
        const std::wstring plain = L"ПРИВЕТ";
        const std::wstring encrypted = cipher.encrypt(plain);
        const std::wstring restored = cipher.decrypt(encrypted);
        std::wstring_convert<std::codecvt_utf8<wchar_t>> utf8;
        std::cout << "Plain: " << utf8.to_bytes(plain) << "\n"
                  << "Encrypted: " << utf8.to_bytes(encrypted) << "\n"
                  << "Restored: " << utf8.to_bytes(restored) << "\n";
        return restored == plain ? 0 : 1;
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
}
