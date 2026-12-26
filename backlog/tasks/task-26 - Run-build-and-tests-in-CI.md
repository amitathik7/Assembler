---
id: TASK-26
title: Run build and tests in CI
status: Ready
assignee: []
created_date: '2026-12-26T23:20:37Z'
labels:
  - agent
milestone: m-4
dependencies: []
ordinal: 26000
workflow_history:
  - at: '2026-12-26T23:20:37Z'
    status: Ready
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
The repository is on GitHub. CMake 3.28 or newer is required.

Out of scope: Formatting, sanitizers.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 Pushes and pull requests build and run all tests
- [ ] #2 A failing test fails the run
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
