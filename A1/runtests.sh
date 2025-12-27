make
export LD_LIBRARY_PATH=./lib
YYYYMMDDSSS=$(date +%Y%m%d_%H-%M-%S)
ldd bin/*

mkdir -p log/list log/array
./bin/test0 > log/list/${YYYYMMDDSSS}.txt
./bin/test1 > log/array/${YYYYMMDDSSS}.txt

# Compare new log/list output to previous files
for f in log/list/*.txt; do
    if [[ "$f" != "log/list/${YYYYMMDDSSS}.txt" ]]; then
        if ! diff -q "log/list/${YYYYMMDDSSS}.txt" "$f" > /dev/null; then
            echo "Difference found in log/list compared to $f"
            break
        fi
    fi
done

# Compare new log/array output to previous files
for f in log/array/*.txt; do
    if [[ "$f" != "log/array/${YYYYMMDDSSS}.txt" ]]; then
        if ! diff -q "log/array/${YYYYMMDDSSS}.txt" "$f" > /dev/null; then
            echo "Difference found in log/array compared to $f"
            break
        fi
    fi
done
