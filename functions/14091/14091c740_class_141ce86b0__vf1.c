/* class_141ce86b0::vf1 @ 0x14091c740
 * name: class_141ce86b0::vf1 (vtable); C name class_141ce86b0__vf1
 * 442 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091c778 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091c812 sub_140912c10
 *   0x14091c88e sub_140556be0
 *   0x14091c8cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091c8e0 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ce86b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce86b0 vtable_141ce86b0 [code]
 * interface:
 *   signature: i32@rax class_141ce86b0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce86b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14091c740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[8];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint64_t f0x334_64;
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c740_32) == 832, "");

struct s_14091c740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c740_33) == 124, "");

// 0x14091c740 class_141ce86b0__vf1 (442 bytes)
// likely: the result (heuristic)
int32_t class_141ce86b0__vf1(struct class_141ce86b0 *this)
{
    struct s_14091c740_32 *v1, *v3, *v6;
    struct s_14091c740_33 *v2, *v5;
    uint32_t v4, v7;
    uint32_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];

    local_d8 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint64_u *)local_c8 = 0;
    *(uint16_u *)&local_c8[8] = 0;
    *(uint8_t *)&local_c8[10] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint16_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[10] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint16_u *)&local_a8[8] = 0;
    *(uint8_t *)&local_a8[10] = 0;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint16_u *)&local_98[8] = 0;
    *(uint8_t *)&local_98[10] = 0;
    *(uint32_u *)&local_98[12] = 0;
    *(uint64_u *)local_88 = 0;
    *(uint16_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[10] = 0;
    *(uint32_u *)&local_88[12] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint16_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[10] = 0;
    *(uint32_u *)&local_78[12] = 0;
    *(uint64_u *)local_68 = 0;
    *(uint16_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[10] = 0;
    *(uint64_u *)&local_68[12] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint16_u *)local_48 = 0;
    *(uint8_t *)&local_48[2] = 0;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint16_u *)local_38 = 0;
    *(uint8_t *)&local_38[2] = 0;
    *(uint32_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint16_u *)local_28 = 0;
    *(uint8_t *)&local_28[2] = 0;
    *(uint32_u *)&local_28[4] = 0;
    sub_140912c10(local_c8, (void *)this + 16);
    v1 = (struct s_14091c740_32 *)this->f0x8_64;
    *(uint128_u *)((void *)v1 + 632) = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)v1 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v1 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v1 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v1 + 696) = *(uint128_u *)local_88;
    *(uint128_u *)((void *)v1 + 712) = *(uint128_u *)local_78;
    *(uint128_u *)((void *)v1 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v1 + 744) = *(uint128_u *)&local_68[16];
    *(uint128_u *)((void *)v1 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v1 + 776) = *(uint128_u *)local_38;
    v1->f0x318_64 = *(uint64_u *)local_28;
    sub_140556be0(v1);
    v2 = (struct s_14091c740_33 *)this->f0x10_64;
    v3 = (struct s_14091c740_32 *)this->f0x8_64;
    v4 = v2->f0x6c_32;
    v3->f0x328_64 = v2->f0x64_64;
    v3->f0x330_32 = v4;
    v5 = (struct s_14091c740_33 *)this->f0x10_64;
    v6 = (struct s_14091c740_32 *)this->f0x8_64;
    v7 = v5->f0x78_32;
    v6->f0x334_64 = v5->f0x70_64;
    v6->f0x33c_32 = v7;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}
