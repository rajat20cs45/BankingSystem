// LRUCache.cpp
#include "LRUCache.h"

LRUCache::LRUCache(int cap) : capacity(cap) {}

void LRUCache::put(string accountNumber, string transaction) {
    // If already exists, remove old entry
    if (cacheMap.find(accountNumber) != cacheMap.end()) {
        cacheList.erase(cacheMap[accountNumber]);
    }

    // Add new transaction at front (most recent)
    cacheList.push_front({ accountNumber, transaction });
    cacheMap[accountNumber] = cacheList.begin();

    // If size exceeds capacity, remove least recently used
    if (cacheList.size() > capacity) {
        auto last = cacheList.back();
        cacheMap.erase(last.first);
        cacheList.pop_back();
    }
}

void LRUCache::displayRecent(string accountNumber) const {
    cout << "\n=== Recent Transactions for " << accountNumber << " ===" << endl;
    bool found = false;
    for (const auto& entry : cacheList) {
        if (entry.first == accountNumber) {
            cout << entry.second << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No recent transactions found." << endl;
    }
    cout << "===============================" << endl;
}