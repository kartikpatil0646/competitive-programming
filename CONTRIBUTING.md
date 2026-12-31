# Contributing Guide

This repo is built for **Kartik, Chinmay, and future contributors** so everyone gets clear credit for what they curate and write.

## 1. Naming Your Sheets (So You Get Credit)
- Inside any topic folder, keep the format: `<topic>-<number>-by<YourName>.xlsx`
  - Example: `greedy-1-byKartik.xlsx`, `greedy-2-byChinmay.xlsx`
- Inside `mixed-problems/<rating>/`, keep the format: `mixed-<rating>-<number>.xlsx` and fill in the `Added By` column for every problem.
- Inside `contest-log/`, copy the template and rename with the round number/name:
  - Codeforces: `cf-round-999-div3.xlsx`
  - AtCoder: `abc-390.xlsx` or `arc-185.xlsx`
  - ICPC: `icpc-regionals-2026.xlsx`

## 2. Git Credit
- **Collaborators:** Kartik and Chinmay both push commits directly using their own GitHub accounts so both appear on the repo's **Contributors** graph.
- **Pair-solving commits:** If you debug or solve together, add a co-author line at the end of your commit message:
  ```text
  Co-authored-by: Chinmay <chinmay-github-email>
  ```
- **Contributors List:** Add your name to `README.md` under **Co-Maintainers & Contributors** once you've added your first sheet or note.

## 3. Sheet Rules
- Keep **Intuition / Trick** to 1-2 lines (what unlocked the problem).
- Mark short paper-solvable problems as `Class / Outside` in the `Mode` column.
- Do **not** put topic tags in `mixed-problems/` sheets—keep them blind!
