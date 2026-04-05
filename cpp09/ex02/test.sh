#!/bin/bash

# 実行回数
ITERATIONS=10
# 要素数
N=21

echo "Testing PmergeMe with N=$N for $ITERATIONS times..."
echo "-----------------------------------------------"

for i in $(seq 1 $ITERATIONS)
do
    # 1から100の範囲でN個の重複しない数字を生成
    ARGS=$(shuf -i 1-21 -n $N | tr "\n" " ")
    # 実行。比較回数の行だけを抽出したい場合は grep 等で調整してください
    ./PmergeMe $ARGS
done