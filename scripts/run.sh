#!/bin/zsh

clear

cd ..
cd build

./libs/$1/$2 ${@:3}
