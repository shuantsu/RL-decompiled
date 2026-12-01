/* sub_140912800 @ 0x140912800
 * 1038 bytes, 19 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140912841 sub_140324960
 *   0x140912860 sub_1402d7bd0
 *   0x140912881 sub_140324c10
 *   0x1409128ac class_141ce7cd8::class_141ce7cd8
 *   0x140912901 sub_140300220
 *   0x140912932 sub_1403029c0
 *   0x140912949 sub_140300220
 *   0x140912981 sub_140300650
 *   0x1409129b7 sub_140300650
 *   0x1409129f7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140912ada sub_140912c10
 *   0x140912ba9 sub_140556be0
 *   0x140912bdf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140912be8 sub_14054abe0
 *   0x140912bf7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce8700 g_141ce8700 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140912800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911b60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140912800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912800_1) == 40, "");

struct s_140912800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912800_0) == 16, "");

struct class_141ce7cd8; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_32, f0x334_64, f0x33c_32, f0x410_64 */

struct s_140912800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912800_32) == 12, "");

struct s_140912800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1691 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912800_33) == 16, "");

struct class_141ce8700; /* likely: a class, its layout is in types.h */

struct s_140912800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912800_34) == 124, "");

// 0x140912800 sub_140912800 (1038 bytes)
// likely: that there is no result (heuristic)
void sub_140912800(struct s_140912800_0 *a1, struct s_140912800_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7, v12;
    int32_t v2, v3, v4;
    struct class_141ce7cd8 *v8;
    struct class_141ce7cd8 *v9;
    uint128_t v10, v11;
    struct s_140912800_34 *v13;
    uint32_t v14, v15, v17;
    struct s_140912800_32 *v16;
    struct class_141ce8700 *v18;
    uint8_t local_1b8[16];
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint32_t local_188;
    uint8_t local_180[48];
    uint64_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[40];

    v1 = sub_140324960(1048, 8) /* likely */;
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
        v9 = (struct class_141ce7cd8 *)class_141ce7cd8__ctor(v8, a3, a4);
    }
    *(ptr_u *)local_180 = v9;
    v10 = *(uint128_u *)a2;
    *(uint128_u *)local_198 = v10;
    *(uint128_u *)&local_180[8] = v10;
    v11 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)local_1b8 = v11;
    *(uint128_u *)&local_180[24] = v11;
    *(uint64_u *)&local_180[40] = a2->f0x20_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_150 = (uint64_t)&g_141ce8700;
        *(uint128_u *)local_148 = *(uint128_u *)local_180;
        local_138 = *(uint128_u *)&local_180[16];
        local_128 = *(uint128_u *)&local_180[32];
        local_1a0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_118 = 0;
        *(uint16_u *)&local_118[8] = 0;
        *(uint8_t *)&local_118[10] = 0;
        *(uint32_u *)&local_118[12] = 0;
        *(uint64_u *)local_108 = 0;
        *(uint16_u *)&local_108[8] = 0;
        *(uint8_t *)&local_108[10] = 0;
        *(uint32_u *)&local_108[12] = 0;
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
        *(uint64_u *)&local_b8[12] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint16_u *)local_98 = 0;
        *(uint8_t *)&local_98[2] = 0;
        *(uint32_u *)&local_98[4] = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint16_u *)local_88 = 0;
        *(uint8_t *)&local_88[2] = 0;
        *(uint32_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint16_u *)local_78 = 0;
        *(uint8_t *)&local_78[2] = 0;
        *(uint32_u *)&local_78[4] = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint16_u *)&local_78[16] = 0;
        *(uint8_t *)&local_78[18] = 0;
        *(uint32_u *)&local_78[20] = 0;
        *(uint64_u *)&local_78[24] = 0;
        *(uint16_u *)&local_78[32] = 0;
        *(uint8_t *)&local_78[34] = 0;
        *(uint32_u *)&local_78[36] = 0;
        sub_140912c10(local_118, &local_148[8]);
        v12 = *(uint64_u *)local_1b8;
        *(uint64_u *)local_1b8 = v12;
        *(uint16_u *)&local_1b8[8] = 4096;
        *(uint8_t *)&local_1b8[10] = 3;
        *(uint32_u *)&local_1b8[12] = 0;
        *(uint128_u *)&local_78[8] = *(uint128_u *)local_1b8;
        *(uint64_u *)local_1b8 = v12;
        *(uint16_u *)&local_1b8[8] = 4108;
        *(uint8_t *)&local_1b8[10] = 5;
        *(uint32_u *)&local_1b8[12] = 0;
        *(uint128_u *)&local_78[24] = *(uint128_u *)local_1b8;
        *(uint128_u *)((void *)v9 + 848) = *(uint128_u *)local_118;
        *(uint128_u *)((void *)v9 + 864) = *(uint128_u *)local_108;
        *(uint128_u *)((void *)v9 + 880) = *(uint128_u *)local_f8;
        *(uint128_u *)((void *)v9 + 896) = *(uint128_u *)local_e8;
        *(uint128_u *)((void *)v9 + 912) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)v9 + 928) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)v9 + 944) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v9 + 960) = *(uint128_u *)&local_b8[16];
        *(uint128_u *)((void *)v9 + 976) = *(uint128_u *)local_98;
        *(uint128_u *)((void *)v9 + 992) = *(uint128_u *)local_88;
        *(uint128_u *)((void *)v9 + 1008) = *(uint128_u *)local_78;
        *(uint128_u *)((void *)v9 + 1024) = *(uint128_u *)&local_78[16];
        v9->f0x410_64 = *(uint64_u *)&local_78[32];
        sub_140556be0(v9);
        v13 = *(ptr_u *)local_198;
        v14 = v13->f0x6c_32;
        v9->f0x328_64 = v13->f0x64_64;
        v9->f0x330_32 = v14;
        v15 = v13->f0x78_32;
        v9->f0x334_64 = v13->f0x70_64;
        v9->f0x33c_32 = v15;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_198, &g_1424f6f60, 56);
        v16 = *(ptr_u *)&local_198[8];
        v17 = local_188 - (uint32_t)(uint64_t)v16;
        if (v17 > 55) {
            if (v16 != NULL) {
                v16->f0x0_64 = (uint64_t)&g_141ce8700;
                *(uint128_u *)&v16->f0x8_32 = *(uint128_u *)local_180;
                *(uint128_u *)((void *)v16 + 24) = *(uint128_u *)&local_180[16];
                *(uint128_u *)((void *)v16 + 40) = *(uint128_u *)&local_180[32];
            }
        } else {
            if (v16 != NULL) {
                v16->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v16->f0x8_32 = v17;
            }
            sub_1403029c0(local_198);
            v18 = *(ptr_u *)(sub_140300220(local_1b8, &g_1424f6f60, 56) + 8);
            if (v18 != NULL) {
                v18->vt = (void *)&g_141ce8700;
                *(uint128_u *)((void *)v18 + 8) = *(uint128_u *)local_180;
                *(uint128_u *)((void *)v18 + 24) = *(uint128_u *)&local_180[16];
                *(uint128_u *)((void *)v18 + 40) = *(uint128_u *)&local_180[32];
            }
            sub_140300650(local_1b8);
        }
        sub_140300650(local_198);
    }
    sub_14054abe0(v9);
    return;
}
