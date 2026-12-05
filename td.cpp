#include <iostream>
#include <vector>
#include <string>

using namespace std;

void menu() {
    cout << "\n=== TO-DO LÝST ===" << endl;
    cout << "1. Gorev Ekle" << endl;
    cout << "2. Gorevleri Listele" << endl;
    cout << "3. Gorev Sil" << endl;
    cout << "4. Cýkýs" << endl;
    cout << "Seciminiz: ";
}

int main() {
    vector<string> todoList;
    int secim;

    while (true) {
        menu();
        cin >> secim;
        cin.ignore(); 

        switch (secim) {
        case 1: {
            string gorev;
            cout << "Eklemek istediðiniz gorevi yazýn: ";
            getline(cin, gorev);
            todoList.push_back(gorev);
            cout << "Gorev eklendi.\n";
            break;
        }
        case 2: {
            cout << "\n--- Gorevler ---" << endl;
            if (todoList.empty()) {
                cout << "Henuz gorev yok.\n";
            }
            else {
                for (size_t i = 0; i < todoList.size(); ++i) {
                    cout << i + 1 << ". " << todoList[i] << endl;
                }
            }
            break;
        }
        case 3: {
            if (todoList.empty()) {
                cout << "Silinecek gorev yok.\n";
                break;
            }
            for (size_t i = 0; i < todoList.size(); ++i) {
                cout << i + 1 << ". " << todoList[i] << endl;
            }
            int silIndex;
            cout << "Silmek istediginiz gorevin numarasý: ";
            cin >> silIndex;

            if (silIndex >= 1 && silIndex <= todoList.size()) {
                cout << "'" << todoList[silIndex - 1] << "' silindi.\n";
                todoList.erase(todoList.begin() + silIndex - 1);
            }
            else {
                cout << "Gecersiz numara.\n";
            }
            cin.ignore();
            break;
        }
        case 4:
            cout << "Programdan çýkýlýyor...\n";
            return 0;
        default:
            cout << "Gecersiz secim. Lütfen tekrar deneyin.\n";
        }
    }

    return 0;
}
