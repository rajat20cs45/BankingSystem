// LRUCache.h
#ifndef LRUCACHE_H
#define LRUCACHE_H

#include <string>
#include <list>
#include <unordered_map>
#include <iostream>
using namespace std;

class LRUCache {
private:
    int capacity;
    // pair<accountNumber, transactionDescription>
    list<pair<string, string>> cacheList;
    unordered_map<string, list<pair<string, string>>::iterator> cacheMap;

public:
    LRUCache(int cap = 10);
    void put(string accountNumber, string transaction);
    void displayRecent(string accountNumber) const;
};

#endif#pragma once
