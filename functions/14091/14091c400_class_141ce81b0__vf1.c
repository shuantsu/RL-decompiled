/* class_141ce81b0::vf1 @ 0x14091c400
 * name: class_141ce81b0::vf1 (vtable); C name class_141ce81b0__vf1
 * 404 bytes, 3 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091c438 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091c441 sub_140434250
 *   0x14091c564 sub_140556be0
 *   0x14091c569 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091c57a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ce81b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce81b0 vtable_141ce81b0 [code]
 * interface:
 *   signature: i32@rax class_141ce81b0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce81b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14091c400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[32];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c400_32) == 201, "");

struct s_14091c400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c400_33) == 800, "");

// 0x14091c400 class_141ce81b0__vf1 (404 bytes)
// likely: the result (heuristic)
int32_t class_141ce81b0__vf1(struct class_141ce81b0 *this)
{
    struct s_14091c400_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14091c400_33 *v5;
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
    v1 = (struct s_14091c400_32 *)this->f0x10_64;
    *(uint8_t *)&local_e8[8] = 28;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint8_t *)&local_e8[10] = 11;
    v2 = (void *)v1 + 112;
    *(uint8_t *)&local_a8[9] = v1->f0xc8_8;
    *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_e8[11];
    *(ptr_u *)local_a8 = v2;
    *(uint8_t *)&local_a8[8] = 0;
    *(uint8_t *)&local_a8[10] = 5;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint8_t *)&local_98[9] = v1->f0xc8_8;
    *(uint8_t *)&local_98[11] = *(uint8_t *)&local_e8[11];
    *(ptr_u *)local_98 = v2;
    *(uint8_t *)&local_98[8] = 4;
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    v3 = v1->f0xa4_32;
    *(uint8_t *)&local_b8[9] = v1->f0xc8_8;
    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_e8[11];
    *(ptr_u *)local_b8 = v2;
    *(uint8_t *)&local_b8[8] = 16;
    *(uint8_t *)&local_b8[10] = 3;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint8_t *)&local_e8[9] = v1->f0xc8_8;
    v4 = *(uint32_u *)local_48;
    *(ptr_u *)local_e8 = v2;
    if (v3 != 0) {
        *(uint8_t *)&local_e8[10] = 2;
    }
    *(uint128_u *)(&local_68[9] + (v4 << 4) - 41) = *(uint128_u *)local_e8;
    *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
    v5 = (struct s_14091c400_33 *)this->f0x8_64;
    *(uint128_u *)((void *)v5 + 632) = local_c8;
    *(uint128_u *)((void *)v5 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v5 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v5 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v5 + 696) = local_88;
    *(uint128_u *)((void *)v5 + 712) = local_78;
    *(uint128_u *)((void *)v5 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v5 + 744) = local_58;
    *(uint128_u *)((void *)v5 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v5 + 776) = local_38;
    v5->f0x318_64 = local_28;
    sub_140556be0(v5);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
