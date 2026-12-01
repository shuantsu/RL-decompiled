/* sub_140da2ef0 @ 0x140da2ef0
 * 1318 bytes, 37 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da2f2f TryEnterCriticalSection (import)
 *   0x140da2f40 EnterCriticalSection (import)
 *   0x140da2f9a sub_140324c10
 *   0x140da2fbd memcpy (import)
 *   0x140da2ff2 sub_140324c10
 *   0x140da3029 sub_140324c10
 *   0x140da303f LeaveCriticalSection (import)
 *   0x140da305d sub_140d950e0
 *   0x140da317e sub_14032a6b0
 *   0x140da325e sub_140300220
 *   0x140da3290 sub_1403029c0
 *   0x140da32a6 sub_140300220
 *   0x140da32f7 sub_140300650
 *   0x140da3346 sub_140300650
 *   0x140da339e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140da33a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140da33e6 sub_140525d60
 *   0x140da33eb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140da33f8 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141e396a0 g_141e396a0 stored
 *   0x142383df0 g_142383df0 stored
 *   0x142383df8 g_142383df8 arg
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142510070 g_142510070 read|write 4
 *   0x142510078 g_142510078 read|arg 8
 *   0x142510080 g_142510080 read 4
 *   0x142510088 g_142510088 read|write 4
 *   0x1425100f0 g_1425100f0 read|write|addr 8
 *   0x1425100f8 g_1425100f8 write 4
 *   0x1425100fc g_1425100fc read|write 4
 *   0x142510180 g_142510180 read|write 8
 *   0x142510188 g_142510188 read|write 4
 *   0x14251018c g_14251018c read|write 4
 *   (2 more)
 * interface:
 *   signature: void sub_140da2ef0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da2ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* struct s_140da2ef0_53 * */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_32) == 172, "");

struct s_140da2ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_33) == 8, "");

struct s_140da2ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_34) == 8, "");

struct s_140da2ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_35) == 12, "");

struct s_140da2ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_36) == 12, "");

struct s_140da2ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_37) == 16, "");

struct s_140da2ef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_38) == 16, "");

struct s_140da2ef0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_39) == 20, "");

struct s_140da2ef0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_40) == 20, "");

struct s_140da2ef0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_41) == 24, "");

struct s_140da2ef0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_42) == 24, "");

struct s_140da2ef0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_43) == 28, "");

struct s_140da2ef0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_44) == 28, "");

struct s_140da2ef0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_45) == 32, "");

struct s_140da2ef0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_46) == 32, "");

struct s_140da2ef0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_47) == 36, "");

struct s_140da2ef0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_48) == 36, "");

struct s_140da2ef0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_49) == 40, "");

struct s_140da2ef0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_50) == 40, "");

struct s_140da2ef0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_51) == 48, "");

struct s_140da2ef0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_52) == 40, "");

struct s_140da2ef0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_53) == 40, "");

struct s_140da2ef0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_54) == 12, "");

struct s_140da2ef0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2707 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2ef0_55) == 16, "");

struct class_141e396a0; /* likely: a class, its layout is in types.h */

// 0x140da2ef0 sub_140da2ef0 (1318 bytes)
// likely: that there is no result (heuristic)
void sub_140da2ef0(void)
{
    int32_t v1, v5;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t v6, v10, v14;
    struct s_140da2ef0_32 *v7;
    bool v8;
    struct s_140da2ef0_51 *v9;
    struct s_140da2ef0_52 *v11;
    struct s_140da2ef0_53 *v12;
    struct s_140da2ef0_54 *v13;
    struct class_141e396a0 *v15;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint128_t local_60;
    uint128_t local_50;
    uint128_t local_40;
    uint128_t local_30;

    *(ptr_u *)local_c8 = (void *)&g_142383df0;
    if ((uint32_t)TryEnterCriticalSection(&g_142383df8) /* likely */ == 0) {
        EnterCriticalSection(&g_142383df8) /* likely */;
    }
    v1 = *(uint32_u *)&g_142510188;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)&g_1425100f8 = 0;
        if (v1 < 1) {
            if (*(uint32_u *)&g_1425100fc != 0) {
                *(uint32_u *)&g_1425100fc = 0;
                v3 = *(uint64_u *)&g_1425100f0;
                if (v3 != 0) {
                    *(uint64_u *)&g_1425100f0 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            v4 = *(uint64_u *)&g_1425100f0;
            if (*(uint32_u *)&g_1425100fc == (uint32_t)v1) {
                v5 = v1;
            } else {
                *(uint32_u *)&g_1425100fc = v1;
                v4 = sub_140324c10(v4, (uint32_t)(v1 << 2), 8) /* likely */;
                *(uint64_u *)&g_1425100f0 = v4;
                v5 = *(uint32_u *)&g_142510188;
            }
            memcpy(v4, *(uint64_u *)&g_142510180, (int64_t)v5 << 2) /* likely */;
            *(uint32_u *)&g_1425100f8 = *(uint32_u *)&g_142510188;
        }
        *(uint32_u *)&g_142510188 = 0;
        if (*(int32_u *)&g_14251018c <= 11) {
            *(uint32_u *)&g_14251018c = 12;
            *(uint64_u *)&g_142510180 = sub_140324c10(*(uint64_u *)&g_142510180, 48, 8) /* likely */;
        }
        v2 = 1;
    }
    LeaveCriticalSection(&g_142383df8) /* likely */;
    v6 = *(uint32_u *)&g_142510290;
    if (((uint8_t)v6 & 1) != 0) {
        v7 = *(ptr_u *)&g_142510288;
    } else {
        *(uint32_u *)&g_142510290 = v6 | 1;
        v7 = (struct s_140da2ef0_32 *)sub_140d950e0();
        *(ptr_u *)&g_142510288 = v7;
    }
    v8 = v2 == 0;
    if (v8) {
        return;
    }
    if (v7 == NULL) {
        if (v8) {
            return;
        }
    } else {
        *(uint32_u *)*(uint64_u *)&g_142510078 = *(uint32_u *)*(uint64_u *)&g_1425100f0;
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 4) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 4);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 8) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 8);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 12) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 12);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 16) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 16);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 20) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 20);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 24) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 24);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 28) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 28);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 32) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 32);
        *(uint32_u *)(*(uint64_u *)&g_142510078 + 36) = *(uint32_u *)(*(uint64_u *)&g_1425100f0 + 36);
        v9 = *(ptr_u *)&g_1425100f0;
        v10 = v9->f0x28_32;
        *(uint32_u *)&g_142510070 = v10;
        *(uint32_u *)&g_142510088 = v9->f0x2c_32;
        v7->f0x70_32 = v10;
        sub_14032a6b0((void *)v7 + 120, &g_142510078);
        v7->f0x88_32 = *(uint32_u *)&g_142510088;
    }
    if (*(int32_u *)&g_142510080 >= 1) {
        v11 = *(ptr_u *)&g_142510078;
        local_128 = *(uint128_u *)v11;
        local_118 = *(uint128_u *)((void *)v11 + 16);
        *(uint32_u *)local_108 = v11->f0x20_32;
        *(uint32_u *)&local_108[4] = v11->f0x24_32;
    }
    *(uint32_u *)&local_108[8] = *(uint32_u *)&g_142510070;
    *(uint32_u *)&local_108[12] = *(uint32_u *)&g_142510088;
    if ((int32_t)v7->f0xa0_32 >= 1) {
        v12 = (struct s_140da2ef0_53 *)v7->f0x98_64;
        local_f8 = *(uint128_u *)v12;
        local_e8 = *(uint128_u *)((void *)v12 + 16);
        *(uint32_u *)local_d8 = v12->f0x20_32;
        *(uint32_u *)&local_d8[4] = v12->f0x24_32;
    }
    *(uint32_u *)&local_d8[8] = v7->f0x90_32;
    *(uint32_u *)&local_d8[12] = v7->f0xa8_32;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_88 = (uint64_t)&g_141e396a0;
        local_80 = local_128;
        local_70 = local_118;
        local_60 = *(uint128_u *)local_108;
        local_50 = local_f8;
        local_40 = local_e8;
        local_30 = *(uint128_u *)local_d8;
        *(uint32_u *)local_c8 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        AK__TempAlloc__DumpTempAllocsToFile();
        local_128 = local_80;
        local_118 = local_70;
        *(uint128_u *)local_108 = local_60;
        local_f8 = local_50;
        local_e8 = local_40;
        *(uint128_u *)local_d8 = local_30;
        sub_140525d60(&local_128);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c0, &g_1424f6f60, 104);
        v13 = (struct s_140da2ef0_54 *)local_b8;
        v14 = local_b0 - (uint32_t)(uint64_t)v13;
        if (v14 > 103) {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141e396a0;
                *(uint128_u *)&v13->f0x8_32 = local_128;
                *(uint128_u *)((void *)v13 + 24) = local_118;
                *(uint128_u *)((void *)v13 + 40) = *(uint128_u *)local_108;
                *(uint128_u *)((void *)v13 + 56) = local_f8;
                *(uint128_u *)((void *)v13 + 72) = local_e8;
                *(uint128_u *)((void *)v13 + 88) = *(uint128_u *)local_d8;
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(local_c0);
            v15 = *(ptr_u *)(sub_140300220(local_a8, &g_1424f6f60, 104) + 8);
            if (v15 != NULL) {
                v15->vt = (void *)&g_141e396a0;
                *(uint128_u *)((void *)v15 + 8) = local_128;
                *(uint128_u *)((void *)v15 + 24) = local_118;
                *(uint128_u *)((void *)v15 + 40) = *(uint128_u *)local_108;
                *(uint128_u *)((void *)v15 + 56) = local_f8;
                *(uint128_u *)((void *)v15 + 72) = local_e8;
                *(uint128_u *)((void *)v15 + 88) = *(uint128_u *)local_d8;
            }
            sub_140300650(local_a8);
        }
        sub_140300650(local_c0);
    }
    return;
}
