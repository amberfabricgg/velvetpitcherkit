#!/usr/bin/env bash
set -e
LIB="quantum-plane.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/amberfabricgg/velvetpitcherkit/releases/download/crimson-comet-bright-harbor/quantum-plane.a"
g++ -std=c++17 -O2 -pthread main.cpp mellow_orbit.cc "$LIB" -o app && ./app
