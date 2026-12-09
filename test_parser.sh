#!/bin/bash
BIN=${1:-./a.out}
G="\033[32m"; R="\033[31m"; Y="\033[33m"; N="\033[0m"
pass=0; fail=0
ALGOS=(--simple --medium --complex --adaptive)

# run <expected: ok|error> args...
run() {
	local expected=$1; shift
	local out rc got
	out=$(timeout 2 "$BIN" "$@" 2>&1); rc=$?
	if [ $rc -ge 124 ]; then got="crash"      # 124 = timeout (infinite loop), 139 = segfault
	elif echo "$out" | grep -q "Error"; then got="error"
	else got="ok"; fi

	if [ "$got" = "$expected" ]; then
		printf "${G}OK${N}  "; pass=$((pass+1))
	else
		printf "${R}KO${N}  "; fail=$((fail+1))
	fi
	printf "(expected %s, got %s, rc=%s)  " "$expected" "$got" "$rc"
	printf '%q ' "$@"; echo
	if [ "$got" != "$expected" ]; then
		echo "$out" | head -3 | sed "s/^/      ${Y}> ${N}/"
	fi
}
ok()  { run ok "$@"; }
err() { run error "$@"; }

echo "=== VALID: numbers only ==="
ok "1 2 3"
ok 3 2 1
ok "-5 3 8"
ok "+5 3 8"
ok "  1   2   3  "
ok $'1\t2 3'
ok 1 "2 3" 4

echo; echo "=== VALID: one flag, any position ==="
for a in "${ALGOS[@]}"; do
	ok "$a" "1 2 3"
	ok "1 2 3" "$a"
	ok "$a" 3 2 1
	ok 3 2 1 "$a"
	ok 3 "$a" 2 1
	ok "1 $a 2 3"
done
ok --bench "15 1 5 10 11"
ok "15 1 5 10 11" --bench
ok 1 --bench 2 3
ok "1 --bench 2 3"

echo; echo "=== VALID: --bench + one algo, any order/position ==="
for a in "${ALGOS[@]}"; do
	ok --bench "$a" 3 2 1
	ok "$a" --bench 3 2 1
	ok --bench 3 2 1 "$a"
	ok "$a" 3 2 1 --bench
	ok 3 2 1 --bench "$a"
	ok 3 2 1 "$a" --bench
	ok --bench "1 2 3" "$a"
	ok "$a" "1 2 3" --bench
	ok "1 --bench 2 $a 3"
	ok "$a 4 5 --bench 6"
	ok --bench 1 "$a" 2 3
done

echo; echo "=== INVALID: duplicate --bench ==="
err --bench --bench 1 2
err --bench 1 --bench 2
err 1 2 --bench --bench
err "1 --bench 2 --bench 3"
err "--bench --bench 1 2"
err --bench "15 1 5 10 11" --bench
for a in "${ALGOS[@]}"; do
	err --bench "$a" --bench 1 2
	err --bench "15 1 5 10 11" --bench "$a"
	err "$a" --bench 1 2 --bench
done

echo; echo "=== INVALID: same algo twice ==="
for a in "${ALGOS[@]}"; do
	err "$a" "$a" 1 2
	err "$a" 1 2 "$a"
	err 1 2 "$a" "$a"
	err "$a 1 $a 2"
	err "$a" --bench "$a" 1 2
	err --bench "$a" 1 2 "$a"
done

echo; echo "=== INVALID: two different algos (all pairs, both orders) ==="
for a in "${ALGOS[@]}"; do
	for b in "${ALGOS[@]}"; do
		[ "$a" = "$b" ] && continue
		err "$a" "$b" 1 2
		err "$a" 1 2 "$b"
		err 1 2 "$a" "$b"
		err "$a 1 $b 2"
		err --bench "$a" "$b" 1 2
		err "$a" --bench "$b" 1 2
		err "$a" "$b" --bench 1 2
	done
done

echo; echo "=== INVALID: three or more algos ==="
err --simple --medium --complex 1 2
err --simple --medium --complex --adaptive 1 2
err --bench --simple --medium --complex --adaptive 1 2

echo; echo "=== INVALID: duplicate numbers ==="
err "1 2 2"
err 1 2 1
err 1 1
err "1 1"
err "5 5 5"
err 3 "2 3"
err "1 2" "3 1"
err "1 2" "3 4" 2
err -1 2 -1
err "-1 2 -1"
err "10 20 10"
err "2147483647 5 2147483647"
err "-2147483648 5 -2147483648"
err --bench 1 2 1
err 1 2 1 --simple
err --bench --simple "1 2 2"
err --simple "7 8 9 7" --bench
err 1 --bench 2 --simple 1
err "0 0"
err "+1 1"           # same value written two ways
err "0 -0"           # same value written two ways

echo; echo "=== INVALID: bad flags ==="
err --foo 1 2
err --simples 1 2
err --simple1 1 2
err --bench1 1 2
err --benchh 1 2
err --Simple 1 2
err --BENCH 1 2
err --sim 1 2
err -- 1 2
err --- 1 2
err ---simple 1 2
err -simple 1 2
err -bench 1 2
err "1 2 --bench3"
err "1 2 --"
err "1 --simple2 3"
err --simple=1 1 2
err "--simple,1 2"
err "--bench--simple 1 2"

echo; echo "=== INVALID: bad numbers ==="
err "1 a 3"
err "1 2 3a"
err "a1 2 3"
err abc
err "1 2 3 x"
err "1.5 2"
err "1,5 2"
err "1 - 2"
err "1 -"
err "1 +"
err -
err +
err "1 --5"
err "1 ++5"
err "1 +-5"
err "1 -+5"
err "1 2-3"
err "1 2+3"
err "1-2"
err "1 \$2"
err '1\t2 3'

echo; echo "=== INVALID: no numbers ==="
err
err ""
err " "
err "   "
err --simple
err --bench
err --bench --simple
err --simple --bench
err "" --simple
err " " --bench --simple

echo; echo "=== INVALID: int overflow (ft_atoi must reject) ==="
err 2147483648
err -2147483649
err "1 99999999999"
err "1 -99999999999"
err 4294967297
err 99999999999999999999

echo
echo "passed: $pass   failed: $fail"
[ $fail -eq 0 ]