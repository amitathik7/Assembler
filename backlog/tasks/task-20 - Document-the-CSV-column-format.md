---
id: TASK-20
title: Document the CSV column format
status: Ready
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - agent
milestone: m-3
dependencies: []
ordinal: 20000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Ready
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
data/ is gitignored. The local file is data/1-09-1-20.csv and has a numbered header row with no column names.

Out of scope: Parsing code.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 A document in docs/ describes every column, its unit and its precision
- [ ] #2 Claims are checked against the file, and assumptions are marked as assumptions
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
