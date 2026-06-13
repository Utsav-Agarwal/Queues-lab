# VirtIO Queue & Migration Simulator Plan

## Stage 1: Single Queue

Goal: Understand vring ownership transitions.

Implement: - vring_desc - vring_avail - vring_used - guest_submit() -
device_consume()

Track: - avail.idx - used.idx - last_avail_idx

## Stage 2: Descriptor Chains

Goal: Understand scatter-gather.

Implement: - VRING_DESC_F_NEXT - Multi-descriptor chains

## Stage 3: Guest vs Device Actors

Goal: Understand ownership.

Create: - Guest state machine - Device state machine

Add assertions: - Guest cannot modify submitted descriptors - Device
cannot consume twice

## Stage 4: Notifications

Goal: Understand kicks.

Implement: - notify_device(queue)

Instead of polling.

## Stage 5: Model VMM Queue State

Goal: Understand implementation-owned state.

Add: - last_avail_idx - notification bookkeeping

Ask: - What can be reconstructed? - What must be saved?

## Stage 6: Migration

Goal: Identify migratable state.

Save: - Guest-visible queue state

Destroy: - Device objects

Restore and continue.

## Stage 7: Console Device

Goal: Model a simple virtio-console.

TX: Guest -\> Descriptor -\> Device -\> stdout

RX: stdin -\> Device -\> Guest buffer

## Stage 8: Deliberate Bugs

Inject: - Missing used.idx update - Lost last_avail_idx - Migration
during processing

Observe failures.

## Important Simplifications

For the simulator: - Ignore alignment attributes initially - Keep
structure sizes correct - No MMIO - No PCI - No interrupts - No threads

Focus on: - Ownership - Queue progression - Notifications - Migration
semantics
