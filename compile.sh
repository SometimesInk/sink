#!/bin/bash
set -euo pipefail

TARGET="src"
OUTPUT="program.out"
SPECIFIC=()
ALONE=false

# Parse flags
while [[ $# -gt 0 ]]; do
  case $1 in
    -t=*|--target=*)
      TARGET=${1##*=}
      ;;
    -s=*|--single-file=*)
      SPECIFIC+=("${1##*=}")
      ;;
    -o=*|--output=*)
      OUTPUT=${1##*=}
      ;;
    -a|--alone)
      ALONE=true
      ;;
    *)
      echo "Invalid flag $1" >&2
      echo "Exiting." >&2
      exit 1
      ;;
  esac
  shift
done

# Check if target directory exists only if no specific files
if ! $ALONE && [[ ${#SPECIFIC[@]} -eq 0 && ! -d "$TARGET" ]]; then
  echo "Target directory '$TARGET' does not exist." >&2
  echo "Exiting." >&2
  exit 1
fi

# Get files
files=()
if ! $ALONE && [[ -d "$TARGET" ]]; then
  for file in "$TARGET"/*.c; do
    [ -e "$file" ] || continue
    echo "Noticed file '$file'."
    files+=("$file")
  done
fi

# Manually add specific files
for file in "${SPECIFIC[@]}"; do
  if [[ ! -f "$file" ]]; then
    echo "Specified file '$file' does not exist." >&2
    echo "Exiting." >&2
    exit 1
  fi
  files+=("$file")
done

# Check if there are no files
if [ ${#files[@]} -eq 0 ]; then
  echo "No files to compile." >&2
  echo "Exiting." >&2
  exit 1
fi

# Compile
gcc "${files[@]}" -o "$OUTPUT"
echo "Compiled output to '$OUTPUT'."
