#!/bin/bash

EXEC="./push_swap"
SIZES=(10 20 50 100 500 1000)
ALGOS=("simple" "medium" "complex")

if [ ! -x "$EXEC" ]; then
    echo "Error: $EXEC not found or not executable"
    exit 1
fi

TMP_DIR=$(mktemp -d)
trap 'rm -rf "$TMP_DIR"' EXIT

printf "\n"
printf "%-8s %-12s %-12s %-12s %-12s\n" \
    "SIZE" "DISORDER" "SIMPLE" "MEDIUM" "COMPLEX"

printf '%0.s-' {1..65}
printf "\n"

for n in "${SIZES[@]}"
do
    # Generate random numbers ONLY ONCE for this size
    shuf -i 1-"$n" > "$TMP_DIR/input"

    # Load the same generated numbers
    mapfile -t nums < "$TMP_DIR/input"

    # Calculate disorder using the saved input
    disorder=$(awk '
    {
        a[NR] = $1
    }
    END {
        inv = 0
        total = NR * (NR - 1) / 2

        for (i = 1; i <= NR; i++) {
            for (j = i + 1; j <= NR; j++) {
                if (a[i] > a[j])
                    inv++
            }
        }

        if (total == 0)
            print "0.00%"
        else
            printf "%.2f%%", inv * 100 / total
    }' "$TMP_DIR/input")

    counts=()

    # All algorithms receive EXACTLY the same input
    for algo in "${ALGOS[@]}"
    do
        "$EXEC" "${nums[@]}" "--$algo" \
            > "$TMP_DIR/output" \
            2> "$TMP_DIR/error"

        if [ $? -ne 0 ]; then
            echo "Error: --$algo failed with size $n"
            cat "$TMP_DIR/error"
            exit 1
        fi

        count=$(wc -l < "$TMP_DIR/output")
        counts+=("$count")
    done

    printf "%-8s %-12s %-12s %-12s %-12s\n" \
        "$n" "$disorder" \
        "${counts[0]}" \
        "${counts[1]}" \
        "${counts[2]}"

done

printf '%0.s-' {1..65}
printf "\n"
