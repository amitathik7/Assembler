---
id: TASK-24
title: Set up a benchmark harness
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - agent
milestone: m-3
dependencies:
  - TASK-9
ordinal: 24000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
A separate target for measuring performance.

Out of scope: Writing the real benchmarks (task-25).
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 A benchmark target builds and runs one trivial benchmark
- [ ] #2 The normal build and tests are unaffected
- [ ] #3 The run command is documented
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
