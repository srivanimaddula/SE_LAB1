//You have a list of medicines arrange it in such a way that all expired 
//medicines are at the end of the list

/*
#include <iostream>
#include <chrono>
#include <ctime>

int main() {
    // Define two time points (dates)
    std::tm tm1 = {0, 0, 0, 1, 0, 110}; // Jan 1, 2010
    std::tm tm2 = {0, 0, 0, 1, 1, 110}; // Feb 1, 2010

    // Convert tm structures to time_t and then to std::chrono::system_clock::time_point
    std::chrono::system_clock::time_point date1 = std::chrono::system_clock::from_time_t(std::mktime(&tm1));
    std::chrono::system_clock::time_point date2 = std::chrono::system_clock::from_time_t(std::mktime(&tm2));

    // Compare the dates
    if (date1 < date2) {
        std::cout << "Date 1 is earlier than Date 2" << std::endl;
    } else if (date1 > date2) {
        std::cout << "Date 1 is later than Date 2" << std::endl;
    } else {
        std::cout << "Date 1 and Date 2 are the same" << std::endl;
    }

    return 0;
}
*/

#include <iostream>
#include <vector>
#include <string>
#include <chrono>
#include <ctime>
#include <algorithm>

struct Medicine {
    std::string name;
    std::chrono::system_clock::time_point expiry;
};

// Helper: create time_point from date
std::chrono::system_clock::time_point makeDate(int day, int month, int year) {
    std::tm tm = {};
    tm.tm_mday = day;
    tm.tm_mon = month - 1;   // 0-based
    tm.tm_year = year - 1900;
    return std::chrono::system_clock::from_time_t(std::mktime(&tm));
}

// Check expired
bool isExpired(const Medicine& m) {
    return m.expiry < std::chrono::system_clock::now();
}

int main() {

    std::vector<Medicine> meds = {
        {"Paracetamol", makeDate(1, 1, 2027)},
        {"Aspirin", makeDate(1, 1, 2023)},
        {"Vitamin C", makeDate(1, 5, 2026)},
        {"Antibiotic", makeDate(1, 6, 2022)}
    };

    // Arrange: non-expired first, expired last
    std::stable_partition(meds.begin(), meds.end(),
                          [](const Medicine& m) { return !isExpired(m); });

    std::cout << "Medicines arranged (expired at end):\n";
    for (auto& m : meds) {
        std::cout << m.name;
        if (isExpired(m)) std::cout << " (Expired)";
        std::cout << "\n";
    }

    return 0;
}