---
id: TASK-16
title: Continue a fill across multiple price levels
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - mine
milestone: m-2
dependencies:
  - TASK-15
ordinal: 16000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
An incoming order can consume several levels.

Out of scope: Resting the remainder (task-17).
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 Levels are consumed from best price outward
- [ ] #2 Matching stops at the limit price
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
