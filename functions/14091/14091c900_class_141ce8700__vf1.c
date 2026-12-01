/* class_141ce8700::vf1 @ 0x14091c900
 * name: class_141ce8700::vf1 (vtable); C name class_141ce8700__vf1
 * 594 bytes, 1 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091c93f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091ca12 sub_140912c10
 *   0x14091cae2 sub_140556be0
 *   0x14091cb23 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091cb34 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ce8700 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce8700 vtable_141ce8700 [code]
 * interface:
 *   signature: i32@rax class_141ce8700__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8700; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64 */

struct s_14091c900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint64_t f0x334_64;
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[208];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c900_32) == 1048, "");

struct s_14091c900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091c900_33) == 124, "");

// 0x14091c900 class_141ce8700__vf1 (594 bytes)
// likely: the result (heuristic)
int32_t class_141ce8700__vf1(struct class_141ce8700 *this)
{
    uint64_t v1;
    struct s_14091c900_32 *v2, *v5, *v8;
    uint128_t v3;
    struct s_14091c900_33 *v4, *v7;
    uint32_t v6, v9;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[40];

    local_f8 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint64_u *)local_e8 = 0;
    *(uint16_u *)&local_e8[8] = 0;
    *(uint8_t *)&local_e8[10] = 0;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[8] = 0;
    *(uint8_t *)&local_d8[10] = 0;
    *(uint32_u *)&local_d8[12] = 0;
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
    *(uint64_u *)&local_88[12] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint16_u *)local_68 = 0;
    *(uint8_t *)&local_68[2] = 0;
    *(uint32_u *)&local_68[4] = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)local_58 = 0;
    *(uint8_t *)&local_58[2] = 0;
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint16_u *)local_48 = 0;
    *(uint8_t *)&local_48[2] = 0;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[18] = 0;
    *(uint32_u *)&local_48[20] = 0;
    *(uint64_u *)&local_48[24] = 0;
    *(uint16_u *)&local_48[32] = 0;
    *(uint8_t *)&local_48[34] = 0;
    *(uint32_u *)&local_48[36] = 0;
    sub_140912c10(local_e8, (void *)this + 16);
    v1 = this->f0x20_64;
    v2 = (struct s_14091c900_32 *)this->f0x8_64;
    *(uint64_u *)local_108 = v1;
    *(uint16_u *)&local_108[8] = 4096;
    *(uint8_t *)&local_108[10] = 3;
    *(uint32_u *)&local_108[12] = 0;
    v3 = *(uint128_u *)local_108;
    *(uint64_u *)local_108 = v1;
    *(uint16_u *)&local_108[8] = 4108;
    *(uint128_u *)&local_48[8] = v3;
    *(uint8_t *)&local_108[10] = 5;
    *(uint32_u *)&local_108[12] = 0;
    *(uint128_u *)&local_48[24] = *(uint128_u *)local_108;
    *(uint128_u *)((void *)v2 + 848) = *(uint128_u *)local_e8;
    *(uint128_u *)((void *)v2 + 864) = *(uint128_u *)local_d8;
    *(uint128_u *)((void *)v2 + 880) = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)v2 + 896) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v2 + 912) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v2 + 928) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v2 + 944) = *(uint128_u *)local_88;
    *(uint128_u *)((void *)v2 + 960) = *(uint128_u *)&local_88[16];
    *(uint128_u *)((void *)v2 + 976) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v2 + 992) = *(uint128_u *)local_58;
    *(uint128_u *)((void *)v2 + 1008) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v2 + 1024) = *(uint128_u *)&local_48[16];
    v2->f0x410_64 = *(uint64_u *)&local_48[32];
    sub_140556be0(v2);
    v4 = (struct s_14091c900_33 *)this->f0x10_64;
    v5 = (struct s_14091c900_32 *)this->f0x8_64;
    v6 = v4->f0x6c_32;
    v5->f0x328_64 = v4->f0x64_64;
    v5->f0x330_32 = v6;
    v7 = (struct s_14091c900_33 *)this->f0x10_64;
    v8 = (struct s_14091c900_32 *)this->f0x8_64;
    v9 = v7->f0x78_32;
    v8->f0x334_64 = v7->f0x70_64;
    v8->f0x33c_32 = v9;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}
