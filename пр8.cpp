#include <iostream>
#include <string>

int main() {
    int choice;
    do {
        std::cout << "[+] Переводчик" << std::endl;
        std::cout << "[1] Русские слова" << std::endl;
        std::cout << "[2] Английские слова" << std::endl;
        std::cout << "[3] Выйти" << std::endl;
        std::cout << "Выберите пункт: ";
        std::cin >> choice;

        switch (choice) {
        case 1: {
            int wordChoice;
            std::cout << "[+] Переводчик \"Список русских слов\"" << std::endl;
            std::cout << "[1] Дом" << std::endl;
            std::cout << "[2] Дорога" << std::endl;
            std::cout << "Выберите номер слова: ";
            std::cin >> wordChoice;
            switch (wordChoice) {
            case 1:
                std::cout << "[+] Перевод: дом -> house" << std::endl;
                break;
            case 2:
                std::cout << "[+] Перевод: дорога -> road" << std::endl;
                break;
            default:
                std::cout << "Некорректный выбор." << std::endl;
                break;
            }
            break;
        }
        case 2: {
            // Аналогичная реализация для английских слов
            std::cout << "Функция для английских слов не реализована." << std::endl;
            break;
        }
        case 3:
            std::cout << "Выход из программы." << std::endl;
            break;
        default:
            std::cout << "Некорректный выбор. Попробуйте еще раз." << std::endl;
            break;
        }
    } while (choice != 3);

    return 0;
}
