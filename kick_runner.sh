#!/usr/bin/env bash
set -e
TAG="crimson-canyon-hidden-badger"
LIB="magnetic-compass.a"
URL="https://github.com/mirazestoneh/nodepolishedshelf/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ main.cpp "$LIB" -std=c++17 -pthread -O2 -o app && ./app
