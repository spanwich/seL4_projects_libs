/*
 * Copyright 2025, PhD Research Project
 *
 * SPDX-License-Identifier: BSD-2-Clause
 *
 * STM32MP25x — no PCI host bridge, stub only.
 */
#pragma once

/* No PCI on STM32MP25x — define placeholder values.
 * VmPCISupport is OFF for this platform. */
#define PCI_CFG_REGION_ADDR  0
#define PCI_IO_REGION_ADDR   0
#define PCI_CFG_REGION_SIZE  0
#define PCI_IO_REGION_SIZE   0
#define PCI_MEM_REGION_ADDR  0ull
#define PCI_MEM_REGION_SIZE  0

#define GIC_ADDRESS_CELLS    0x2
