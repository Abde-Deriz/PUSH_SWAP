my last task
is creat linked list doubly
with hepler functions
creatnode , clear , append arr to list

next task check duplicate
i use O (n^2) even that is work fine up 20000 args in 40ms and other is use on call 
you can check others algos LUT (LookUPTable)

next should be setup algos sort and operation

///// 12/08

check flags duplicate [DONE]
return flag to struct enum flag [DONE]
norminette / put parses into folder []

contunie norminette , and parsings folder names...[DONE]
check main incress it to parse_args [DONE]
//
success norm all  , add into folder [DONE]
all success
// 12/09
resolve duplicate flags and normed [DONE]
check when pass +12(error) / 11 +12 is skip it > print 11 []





















































/*
git stash push -u -m "my deriz work"
git fetch origin Pisto
git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto)
git restore --staged .

git stash pop
git stash push -u -m "my deriz work" && git fetch origin Pisto && git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && git restore --staged . && git stash pop && git status

*/

/*
easy

git add . && git commit -m "save my work"
git pull origin Pisto
git rm --cached a.out
echo "a.out" >> .gitignore
git add .gitignore && git commit -m "ignore a.out"


git fetch origin Pisto && git merge origin/Pisto


for not use this alias 
git config --global --unset alias.cpy
git config --global alias.cpy '!f() { git stash push -u -m "deriz-backup" && git fetch origin Pisto && git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && git restore --staged . && git stash pop; }; f'
git config --global alias.cpy '!f() { git stash push -u -m "deriz-backup" && git fetch origin Pisto && files=$(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && if [ -n "$files" ]; then git checkout origin/Pisto -- $files && git restore --staged .; else echo "Already up to date with Pisto."; fi && git stash pop; }; f'


// this for fetch only needed files
usage : git cpy filesnames
git config --global alias.cpy '!f() {
  git stash push -u -m "deriz-backup" || return 1
  git fetch origin Pisto || { git stash pop; return 1; }
  if [ "$#" -gt 0 ]; then
    files="$*"
  else
    files=$(git diff --name-only --diff-filter=AM HEAD..origin/Pisto)
  fi
  if [ -n "$files" ]; then
    git checkout origin/Pisto -- $files || { git stash pop; return 1; }
    git restore --staged -- $files
  else
    echo "No files to copy from origin/Pisto."
  fi
  git stash pop
}; f'


usage : git cpy branchname filesnames

git config --global alias.cpy '!f() {
  if [ "$#" -lt 1 ]; then
    echo "Usage: git cpy <branch> [file1 file2 ...]"
    return 1
  fi
  branch="$1"
  shift
  git stash push -u -m "cpy-backup" || return 1
  git fetch origin "$branch" || { git stash pop; return 1; }
  if [ "$#" -gt 0 ]; then
    files="$*"
  else
    files=$(git diff --name-only --diff-filter=AM HEAD.."origin/$branch")
  fi
  if [ -n "$files" ]; then
    git checkout "origin/$branch" -- $files || { git stash pop; return 1; }
    git restore --staged -- $files
  else
    echo "No files to copy from origin/$branch."
  fi
  git stash pop
}; f'
*/
/*

git pull
git fetch origin
git merge origin/Pisto
git push origin Deriz



(shuf -i 0-10 -n 20 | paste -sd ' ' -)

*/