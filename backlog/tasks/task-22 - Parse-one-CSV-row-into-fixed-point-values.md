---
id: TASK-22
title: Parse one CSV row into fixed-point values
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - mine
milestone: m-3
dependencies:
  - TASK-20
ordinal: 22000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Convert decimal text into the scaled integer types.

Out of scope: Reading the whole file or touching the book.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 One row is parsed into scaled integers with no rounding error
- [ ] #2 A malformed row is reported
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
