#!/usr/bin/env bash
set -e
TAG="clever-garden-eager-harbor"
LIB="rapid-leaf.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/terrasodens/eagercoupler/releases/download/${TAG}/${LIB}"
g++ -pthread -O2 -std=c++17 -o app main.cpp verdant_orbit_ops.cpp "$LIB" && ./app
