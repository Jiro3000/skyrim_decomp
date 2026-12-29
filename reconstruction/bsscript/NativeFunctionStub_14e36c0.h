// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunctionStub: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

struct FixedStr14e36c0
{
    void* data;
    ~FixedStr14e36c0() noexcept;
};
static_assert(sizeof(FixedStr14e36c0) == 0x8, "FixedStr14e36c0 size");

struct Member30_14e36c0
{
    std::uint8_t data[0x18];
    ~Member30_14e36c0() noexcept;
};
static_assert(sizeof(Member30_14e36c0) == 0x18, "Member30_14e36c0 size");

class Base14e36c0
{
public:
    virtual ~Base14e36c0() {}
    std::uint64_t unk08;  // 08
};

class NativeFunctionStub
{
public:
    ~NativeFunctionStub();  // compared: 0x14e36c0

    Base14e36c0 base;           // 00
    FixedStr14e36c0 str10;      // 10
    FixedStr14e36c0 str18;      // 18
    FixedStr14e36c0 str20;      // 20
    std::uint64_t unk28;        // 28
    Member30_14e36c0 member30;  // 30
    FixedStr14e36c0 str48;      // 48
};
static_assert(offsetof(NativeFunctionStub, str48) == 0x48, "str48 offset");
