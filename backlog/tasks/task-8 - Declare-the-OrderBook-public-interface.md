---
id: TASK-8
title: Declare the OrderBook public interface
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies:
  - TASK-6
  - TASK-7
ordinal: 8000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Replace the placeholder in order_book.hpp / order_book.cpp.

Out of scope: Implementing the operations.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The header declares the public operations
- [ ] #2 placeholder() is gone
- [ ] #3 The header can be included more than once
- [ ] #4 The project builds
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
