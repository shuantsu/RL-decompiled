/* sub_140911b60 @ 0x140911b60
 * 1080 bytes, 19 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140911ba2 sub_140324960
 *   0x140911bc1 sub_1402d7bd0
 *   0x140911be2 sub_140324c10
 *   0x140911c0a class_141c7a370::class_141c7a370
 *   0x140911cff sub_140300220
 *   0x140911d30 sub_1403029c0
 *   0x140911d46 sub_140300220
 *   0x140911d7d sub_140300650
 *   0x140911db3 sub_140300650
 *   0x140911df5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140911eb1 sub_140912c10
 *   0x140911f2c sub_140556be0
 *   0x140911f62 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140911f6b sub_14054abe0
 *   0x140911f77 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141ce7d58 g_141ce7d58 stored
 *   0x141ce7dd8 g_141ce7dd8 stored
 *   0x141ce86b0 g_141ce86b0 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140911b60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911b60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140911b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911b60_1) == 40, "");

struct s_140911b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911b60_0) == 16, "");

struct class_141ce7d58; /* likely: a class, its layout is in types.h; fields used here: f0x318_64, f0x328_64, f0x330_32, f0x334_64, f0x33c_32, f0x350_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3c8_64, f0x3d0_64, f0x3d8_32, f0x3dc_32 */

struct s_140911b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911b60_32) == 12, "");

struct s_140911b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1690 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911b60_33) == 16, "");

struct class_141ce86b0; /* likely: a class, its layout is in types.h */

struct s_140911b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911b60_34) == 124, "");

// 0x140911b60 sub_140911b60 (1080 bytes)
// likely: that there is no result (heuristic)
void sub_140911b60(struct s_140911b60_0 *a1, struct s_140911b60_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7;
    int32_t v2, v3, v4;
    struct class_141ce7d58 *v8;
    uint128_t v9;
    struct s_140911b60_34 *v10;
    uint32_t v11, v12, v14;
    struct s_140911b60_32 *v13;
    struct class_141ce86b0 *v15;
    uint32_t local_188;
    uint8_t local_180[16];
    uint32_t local_170;
    uint8_t local_168[48];
    uint64_t local_138;
    uint8_t local_130[16];
    uint128_t local_120;
    uint128_t local_110;
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = sub_140324960(992, 8) /* likely */;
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
    *(uint64_u *)(a1->f0x0_64 + v7) = v1;
    v8 = *(ptr_u *)(a1->f0x0_64 + v7);
    if (v8 != NULL) {
        class_141c7a370__ctor((struct class_141c7a370 *)v8, a3, a4);
        v8->f0x350_64 = (uint64_t)&g_141b8bd78;
        *(uint128_u *)((void *)v8 + 864) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)v8 + 880) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)v8 + 896) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)v8 + 912) = *(uint128_u *)&g_1422b4c20;
        v8->f0x3a0_64 = 0;
        v8->f0x3a8_64 = 0;
        v8->f0x3b0_64 = 0;
        v8->f0x3b8_64 = 0;
        v8->f0x3c0_64 = 0;
        v8->f0x3c8_64 = 0;
        v8->f0x3d0_64 = 0;
        v8->f0x3d8_32 = 0xbf800000;
        v8->f0x3dc_32 = 0x3f800000;
        v8->vt = (void *)&g_141ce7d58;
        v8->f0x350_64 = (uint64_t)&g_141ce7dd8;
    }
    *(ptr_u *)local_168 = v8;
    v9 = *(uint128_u *)a2;
    *(uint128_u *)local_180 = v9;
    *(uint128_u *)&local_168[8] = v9;
    *(uint128_u *)&local_168[24] = *(uint128_u *)((void *)a2 + 16);
    *(uint64_u *)&local_168[40] = a2->f0x20_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_138 = (uint64_t)&g_141ce86b0;
        *(uint128_u *)local_130 = *(uint128_u *)local_168;
        local_120 = *(uint128_u *)&local_168[16];
        local_110 = *(uint128_u *)&local_168[32];
        local_188 = 0;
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
        sub_140912c10(local_e8, &local_130[8]);
        *(uint128_u *)((void *)v8 + 632) = *(uint128_u *)local_e8;
        *(uint128_u *)((void *)v8 + 648) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)v8 + 664) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)v8 + 680) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v8 + 696) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)v8 + 712) = *(uint128_u *)local_98;
        *(uint128_u *)((void *)v8 + 728) = *(uint128_u *)local_88;
        *(uint128_u *)((void *)v8 + 744) = *(uint128_u *)&local_88[16];
        *(uint128_u *)((void *)v8 + 760) = *(uint128_u *)local_68;
        *(uint128_u *)((void *)v8 + 776) = *(uint128_u *)local_58;
        v8->f0x318_64 = *(uint64_u *)local_48;
        sub_140556be0(v8);
        v10 = *(ptr_u *)local_180;
        v11 = v10->f0x6c_32;
        v8->f0x328_64 = v10->f0x64_64;
        v8->f0x330_32 = v11;
        v12 = v10->f0x78_32;
        v8->f0x334_64 = v10->f0x70_64;
        v8->f0x33c_32 = v12;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_180, &g_1424f6f60, 56);
        v13 = *(ptr_u *)&local_180[8];
        v14 = local_170 - (uint32_t)(uint64_t)v13;
        if (v14 > 55) {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141ce86b0;
                *(uint128_u *)&v13->f0x8_32 = *(uint128_u *)local_168;
                *(uint128_u *)((void *)v13 + 24) = *(uint128_u *)&local_168[16];
                *(uint128_u *)((void *)v13 + 40) = *(uint128_u *)&local_168[32];
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(local_180);
            v15 = *(ptr_u *)(sub_140300220(local_100, &g_1424f6f60, 56) + 8);
            if (v15 != NULL) {
                v15->vt = (void *)&g_141ce86b0;
                *(uint128_u *)((void *)v15 + 8) = *(uint128_u *)local_168;
                *(uint128_u *)((void *)v15 + 24) = *(uint128_u *)&local_168[16];
                *(uint128_u *)((void *)v15 + 40) = *(uint128_u *)&local_168[32];
            }
            sub_140300650(local_100);
        }
        sub_140300650(local_180);
    }
    sub_14054abe0(v8);
    return;
}
