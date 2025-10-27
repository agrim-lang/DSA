#include <iostream>
#include <unordered_map> // For unordered_map (hash table based)
#include <map>           // For map (Red-Black Tree based)
using namespace std;

int main() {

    // 🔹 Creation of unordered_map
    unordered_map<string, int> m;

    // 🔹 Insertion using make_pair (key = "yash", value = 3)
    pair<string, int> p = make_pair("yash", 3);
    m.insert(p);

    // 🔹 Insertion using direct pair constructor (key = "zove", value = 2)
    pair<string, int> pair2("zove", 2);
    m.insert(pair2);

    // 🔹 Insertion using [] operator (key = "mera", value = 1)
    m["mera"] = 1;

    // 🔹 Updating existing key using [] (changes "mera" value from 1 → 2)
    m["mera"] = 2;

    // 🔸 Final print using manual iterator for unordered_map
    // ✅ unordered_map does NOT maintain insertion or sorted order
    cout << "Unordered Map Output:\n";
    unordered_map<string, int>::iterator it = m.begin();
    while (it != m.end()) {
        cout << it->first << " " << it->second << endl;
        it++;
    }

    cout << "\nOrdered Map Output:\n";
    // 🔹 Create a map from unordered_map to get sorted order
    // ✅ map stores keys in **lexicographical (alphabetical)** order automatically
    map<string, int> orderedMap(m.begin(), m.end());

    // 🔸 Manual iterator for map (sorted output)
    map<string, int>::iterator it2 = orderedMap.begin();
    while (it2 != orderedMap.end()) {
    // Even though "yash" is inserted first, the map will print keys in alphabetical order, 
        cout << it2->first << " " << it2->second << endl;
        it2++;
    }

    // 🔍 Search
    cout << "\n Search:\n";

    // ✅ Access using [] — works even if key not present (creates entry with default value = 0)
    cout << m["mera"] << endl;              // returns 2
    cout << m.at("yash") << endl;           // returns 3

    // ✅ [] inserts if key doesn't exist, .at() throws error if not found
    // cout << m.at("unknownKey") << endl;  // ❌ throws exception
    cout << m["unknownKey"] << endl;        // inserts "unknownKey" with value 0
    cout << m.at("unknownKey") << endl;     // now works fine (key was inserted above)

    // 📏 Size of map
    cout << "\n Size:\n";
    cout << m.size() << endl;

    // ✅ Check presence
    // count() returns 1 if key exists, 0 otherwise
    cout << "\n Check presence of key 'zove':\n";
    cout << m.count("zove") << endl;  // 1 if exists
    cout << m.count("love") << endl;  // 0 if not found

    // ❌ Erase
    // removes the key if it exists
    cout << "\n Erase 'zove':\n";
    m.erase("zove");
    cout << "Size after erasing 'zove': " << m.size() << endl;
}