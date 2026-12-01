/* class_141c4ee10::vf1 @ 0x1406359f0
 * name: class_141c4ee10::vf1 (vtable); C name class_141c4ee10__vf1
 * 351 bytes, 1 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635a28 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635a31 sub_140434250
 *   0x140635b1f sub_140556be0
 *   0x140635b24 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635b35 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141c4ee10 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4ee10 vtable_141c4ee10 [code]
 * interface:
 *   signature: i32@rax class_141c4ee10__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ee10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1406359f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406359f0_32) == 800, "");

// 0x1406359f0 class_141c4ee10__vf1 (351 bytes)
// likely: the result (heuristic)
int32_t class_141c4ee10__vf1(struct class_141c4ee10 *this)
{
    uint64_t v1, v3;
    struct s_1406359f0_32 *v2;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint64_t local_28;

    local_d8 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140434250(&local_c8);
    v1 = this->f0x10_64;
    v2 = (struct s_1406359f0_32 *)this->f0x8_64;
    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_e8[11];
    *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_e8[11];
    *(uint8_t *)&local_98[11] = *(uint8_t *)&local_e8[11];
    v3 = *(uint32_u *)local_48;
    *(uint64_u *)local_b8 = v1;
    *(uint64_u *)local_a8 = v1;
    *(uint64_u *)local_98 = v1;
    *(uint16_u *)&local_b8[8] = 7168;
    *(uint8_t *)&local_b8[10] = 3;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint16_u *)&local_a8[8] = 7180;
    *(uint8_t *)&local_a8[10] = 5;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint16_u *)&local_98[8] = 7184;
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    *(uint64_u *)local_e8 = v1;
    *(uint16_u *)&local_e8[8] = 7188;
    *(uint8_t *)&local_e8[10] = 2;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint128_u *)(&local_68[9] + (v3 << 4) - 41) = *(uint128_u *)local_e8;
    *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
    *(uint128_u *)((void *)v2 + 632) = local_c8;
    *(uint128_u *)((void *)v2 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v2 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v2 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v2 + 696) = local_88;
    *(uint128_u *)((void *)v2 + 712) = local_78;
    *(uint128_u *)((void *)v2 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v2 + 744) = local_58;
    *(uint128_u *)((void *)v2 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v2 + 776) = local_38;
    v2->f0x318_64 = local_28;
    sub_140556be0(v2);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
