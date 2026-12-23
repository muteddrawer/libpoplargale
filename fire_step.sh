#!/usr/bin/env bash
set -e
LIB="fierce-badge.a"
TAG="crimson-forest-crimson-delta"
REPO="muteddrawer/libpoplargale"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 -o app main.cpp amber_haven_impl.cpp "$LIB" && ./app
