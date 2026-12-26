---
id: TASK-31
title: Split tests into one file per component
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:37Z'
labels:
  - agent
milestone: m-4
dependencies: []
ordinal: 31000
workflow_history:
  - at: '2026-12-26T23:20:37Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
All tests are in test/order_book_test.cpp.

Out of scope: Adding or changing test cases.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 One test file per component, listed in test/CMakeLists.txt
- [ ] #2 The same tests run and pass before and after
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
