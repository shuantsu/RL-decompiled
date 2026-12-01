/* sub_140911fa0 @ 0x140911fa0
 * 898 bytes, 19 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140911fdb sub_140324960
 *   0x140911ffa sub_1402d7bd0
 *   0x14091201b sub_140324c10
 *   0x140912046 class_141c7a370::class_141c7a370
 *   0x140912097 sub_140300220
 *   0x1409120c8 sub_1403029c0
 *   0x1409120de sub_140300220
 *   0x140912115 sub_140300650
 *   0x14091214b sub_140300650
 *   0x14091218d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140912245 sub_140912c10
 *   0x1409122c0 sub_140556be0
 *   0x1409122f6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409122ff sub_14054abe0
 *   0x14091230b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce86b0 g_141ce86b0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140911fa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140911fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911fa0_1) == 40, "");

struct s_140911fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911fa0_0) == 16, "");

struct class_141c7a370; /* likely: a class, its layout is in types.h; fields used here: f0x318_64, f0x328_64, f0x330_32, f0x334_64, f0x33c_32 */

struct s_140911fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911fa0_32) == 12, "");

struct s_140911fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1690 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911fa0_33) == 16, "");

struct class_141ce86b0; /* likely: a class, its layout is in types.h */

struct s_140911fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911fa0_34) == 124, "");

// 0x140911fa0 sub_140911fa0 (898 bytes)
// likely: that there is no result (heuristic)
void sub_140911fa0(struct s_140911fa0_0 *a1, struct s_140911fa0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7;
    int32_t v2, v3, v4;
    struct class_141c7a370 *v8;
    struct class_141c7a370 *v9;
    uint128_t v10;
    struct s_140911fa0_34 *v11;
    uint32_t v12, v13, v15;
    struct s_140911fa0_32 *v14;
    struct class_141ce86b0 *v16;
    uint32_t local_198;
    uint8_t local_190[16];
    uint32_t local_180;
    uint8_t local_178[48];
    uint64_t local_148;
    uint8_t local_140[16];
    uint128_t local_130;
    uint128_t local_120;
    uint8_t local_110[24];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];

    v1 = sub_140324960(848, 8) /* likely */;
    v2 = a1->f0x8_32;
    v3 = v2 + 1;
    a1->f0x8_32 = v3;
    v4 = a1->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0xc_32 = v5;
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 << 3;
    *(uint64_u *)(v7 + a1->f0x0_64) = v1;
    v8 = *(ptr_u *)(v7 + a1->f0x0_64);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_141c7a370 *)class_141c7a370__ctor(v8, a3, a4);
    }
    *(ptr_u *)local_178 = v9;
    v10 = *(uint128_u *)a2;
    *(uint128_u *)local_190 = v10;
    *(uint128_u *)&local_178[8] = v10;
    *(uint128_u *)&local_178[24] = *(uint128_u *)((void *)a2 + 16);
    *(uint64_u *)&local_178[40] = a2->f0x20_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_148 = (uint64_t)&g_141ce86b0;
        *(uint128_u *)local_140 = *(uint128_u *)local_178;
        local_130 = *(uint128_u *)&local_178[16];
        local_120 = *(uint128_u *)&local_178[32];
        local_198 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_f8 = 0;
        *(uint16_u *)&local_f8[8] = 0;
        *(uint8_t *)&local_f8[10] = 0;
        *(uint32_u *)&local_f8[12] = 0;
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
        *(uint64_u *)&local_98[12] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint16_u *)local_78 = 0;
        *(uint8_t *)&local_78[2] = 0;
        *(uint32_u *)&local_78[4] = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint16_u *)local_68 = 0;
        *(uint8_t *)&local_68[2] = 0;
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = 0;
        *(uint16_u *)local_58 = 0;
        *(uint8_t *)&local_58[2] = 0;
        *(uint32_u *)&local_58[4] = 0;
        sub_140912c10(local_f8, &local_140[8]);
        *(uint128_u *)((void *)v9 + 632) = *(uint128_u *)local_f8;
        *(uint128_u *)((void *)v9 + 648) = *(uint128_u *)local_e8;
        *(uint128_u *)((void *)v9 + 664) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)v9 + 680) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)v9 + 696) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v9 + 712) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)v9 + 728) = *(uint128_u *)local_98;
        *(uint128_u *)((void *)v9 + 744) = *(uint128_u *)&local_98[16];
        *(uint128_u *)((void *)v9 + 760) = *(uint128_u *)local_78;
        *(uint128_u *)((void *)v9 + 776) = *(uint128_u *)local_68;
        v9->f0x318_64 = *(uint64_u *)local_58;
        sub_140556be0(v9);
        v11 = *(ptr_u *)local_190;
        v12 = v11->f0x6c_32;
        v9->f0x328_64 = v11->f0x64_64;
        v9->f0x330_32 = v12;
        v13 = v11->f0x78_32;
        v9->f0x334_64 = v11->f0x70_64;
        v9->f0x33c_32 = v13;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_190, &g_1424f6f60, 56);
        v14 = *(ptr_u *)&local_190[8];
        v15 = local_180 - (uint32_t)(uint64_t)v14;
        if (v15 > 55) {
            if (v14 != NULL) {
                v14->f0x0_64 = (uint64_t)&g_141ce86b0;
                *(uint128_u *)&v14->f0x8_32 = *(uint128_u *)local_178;
                *(uint128_u *)((void *)v14 + 24) = *(uint128_u *)&local_178[16];
                *(uint128_u *)((void *)v14 + 40) = *(uint128_u *)&local_178[32];
            }
        } else {
            if (v14 != NULL) {
                v14->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v14->f0x8_32 = v15;
            }
            sub_1403029c0(local_190);
            v16 = *(ptr_u *)(sub_140300220(local_110, &g_1424f6f60, 56) + 8);
            if (v16 != NULL) {
                v16->vt = (void *)&g_141ce86b0;
                *(uint128_u *)((void *)v16 + 8) = *(uint128_u *)local_178;
                *(uint128_u *)((void *)v16 + 24) = *(uint128_u *)&local_178[16];
                *(uint128_u *)((void *)v16 + 40) = *(uint128_u *)&local_178[32];
            }
            sub_140300650(local_110);
        }
        sub_140300650(local_190);
    }
    sub_14054abe0(v9);
    return;
}
