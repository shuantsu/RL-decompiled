/* class_141d24018::vf1 @ 0x140a20ae0
 * name: class_141d24018::vf1 (vtable); C name class_141d24018__vf1
 * 407 bytes, 4 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a20b18 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a20b21 sub_140434250
 *   0x140a20c47 sub_140556be0
 *   0x140a20c4c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a20c5d __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d24018 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d24018 vtable_141d24018 [code]
 * interface:
 *   signature: i32@rax class_141d24018__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d24018; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a20ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20ae0_32) == 800, "");

// 0x140a20ae0 class_141d24018__vf1 (407 bytes)
// likely: the result (heuristic)
int32_t class_141d24018__vf1(struct class_141d24018 *this)
{
    uint64_t v1, v2, v3, v5;
    bool v4;
    uint128_t v6;
    uint8_t v7;
    struct s_140a20ae0_32 *v8;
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
    uint8_t local_38[16];
    uint8_t local_28[8];

    local_d8 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140434250(&local_c8);
    v1 = this->f0x10_64;
    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_e8[11];
    v2 = *(uint32_u *)local_48;
    v3 = v1 + 8;
    *(uint16_u *)&local_e8[8] = 8204;
    *(uint8_t *)&local_e8[10] = 2;
    v4 = v1 == 0;
    v5 = v4 ? 0 : v3;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint64_u *)local_e8 = v5;
    v6 = *(uint128_u *)local_e8;
    *(uint64_u *)local_b8 = v5;
    *(uint16_u *)&local_b8[8] = 8192;
    *(uint8_t *)&local_b8[10] = 3;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint128_u *)(&local_68[9] + (v2 << 4) - 41) = v6;
    v7 = *(uint8_t *)&local_e8[11];
    *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
    *(uint8_t *)&local_a8[11] = v7;
    *(uint8_t *)&local_98[11] = *(uint8_t *)&local_e8[11];
    *(uint16_u *)&local_a8[8] = 8212;
    *(uint8_t *)&local_a8[10] = 5;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint16_u *)&local_98[8] = 8216;
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    if (v4) {
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)local_98 = 0;
        v3 = 0;
    } else {
        *(uint64_u *)local_a8 = v3;
        *(uint64_u *)local_98 = v3;
    }
    v8 = (struct s_140a20ae0_32 *)this->f0x8_64;
    *(uint8_t *)&local_28[3] = *(uint8_t *)&local_e8[11];
    *(uint64_u *)&local_38[8] = v3;
    *(uint16_u *)local_28 = 8220;
    *(uint8_t *)&local_28[2] = 8;
    *(uint32_u *)&local_28[4] = 0;
    *(uint128_u *)((void *)v8 + 632) = local_c8;
    *(uint128_u *)((void *)v8 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v8 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v8 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v8 + 696) = local_88;
    *(uint128_u *)((void *)v8 + 712) = local_78;
    *(uint128_u *)((void *)v8 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v8 + 744) = local_58;
    *(uint128_u *)((void *)v8 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v8 + 776) = *(uint128_u *)local_38;
    v8->f0x318_64 = *(uint64_u *)local_28;
    sub_140556be0(v8);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
