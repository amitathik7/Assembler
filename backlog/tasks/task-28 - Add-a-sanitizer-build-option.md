---
id: TASK-28
title: Add a sanitizer build option
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:37Z'
labels:
  - agent
milestone: m-4
dependencies: []
ordinal: 28000
workflow_history:
  - at: '2026-12-26T23:20:37Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
The book is built on raw pointers.

Out of scope: Changing the default build.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 An opt-in CMake option enables address and undefined behavior sanitizers
- [ ] #2 Tests run under it
- [ ] #3 The command is documented
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
