---
id: TASK-7
title: Choose who owns and allocates Order objects
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies: []
ordinal: 7000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
PriceLevel only links pointers supplied by the caller. Something must own the memory and control its lifetime.

Out of scope: Implementing a custom allocator.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The decision and my reasons are written in the ticket notes, in my own words
- [ ] #2 The decision says when an Order is created and when it is destroyed
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
