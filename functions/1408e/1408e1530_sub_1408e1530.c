/* sub_1408e1530 @ 0x1408e1530
 * 939 bytes, 44 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e1578 sub_1408dccd0
 *   0x1408e15db sub_140324c10
 *   0x1408e1609 sub_1402d7bd0
 *   0x1408e162a sub_140324c10
 *   0x1408e1642 memset (import)
 *   0x1408e16bd sub_140300220
 *   0x1408e16ed sub_1403029c0
 *   0x1408e1703 sub_140300220
 *   0x1408e175d sub_140324c10
 *   0x1408e1773 memcpy (import)
 *   0x1408e1786 sub_140300650
 *   0x1408e17dd sub_140324c10
 *   0x1408e17f3 memcpy (import)
 *   0x1408e1806 sub_140300650
 *   0x1408e1859 sub_140324c10
 *   0x1408e1870 memcpy (import)
 *   0x1408e188e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408e189e sub_14090cc70
 *   0x1408e18a3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408e18ba sub_140324820
 * structure: 25 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cdfc08 g_141cdfc08 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1408e1530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e1530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e1530_32 * */
    uint8_t _pad_0x288[144];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[496];
    uint64_t f0x510_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1530_0) == 1304, "");

struct s_1408e1530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[172];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[100];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1530_32) == 424, "");

struct s_1408e1530_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1530_33) == 36, "");

struct s_1408e1530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1615 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1530_34) == 16, "");

struct class_141cdfc08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_32 */

struct s_14090cc70_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e1530 sub_1408e1530 (939 bytes)
// likely: that there is no result (heuristic)
void sub_1408e1530(struct s_1408e1530_0 *a1, int32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2, v5, v6, v11, v16, v17, v20, v22, v23, v27, v30;
    struct s_1408e1530_32 *v3, *v4;
    int32_t v7, v12, v13, v14, v15, v18, v19, v21, v26, v29;
    void *v8, *v10;
    uint32_t v9, v25;
    struct s_1408e1530_33 *v24;
    struct class_141cdfc08 *v28;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a4;
    v2 = a2;
    v3 = (struct s_1408e1530_32 *)a1->f0x280_64;
    if (v3 == NULL || a4 >= (int32_t)v3->f0x138_32) {
        return;
    }
    sub_1408dccd0(a1);
    v4 = (struct s_1408e1530_32 *)a1->f0x280_64;
    v5 = v1 * 80 + v4->f0x1a0_64;
    v6 = a1->f0x510_64 + (v1 << 5);
    v7 = v4->f0x88_32;
    v8 = (void *)(v6 + 8);
    if (*(uint32_u *)v8 == (uint32_t)v7) {
        v9 = a3;
    } else {
        *(uint32_u *)v8 = 0;
        v10 = (void *)(v6 + 12);
        if (*(uint32_u *)v10 != (uint32_t)v7) {
            *(uint32_u *)v10 = v7;
            v11 = *(uint64_u *)v6;
            if (v11 != 0 || v7 >= 1) {
                *(uint64_u *)v6 = sub_140324c10(v11, (uint32_t)(v7 << 2), 8) /* likely */;
            }
        }
        v12 = *(uint32_u *)(a1->f0x280_64 + 136);
        v13 = *(uint32_u *)v8;
        v14 = v12 + v13;
        *(uint32_u *)v8 = v14;
        v15 = *(uint32_u *)v10;
        if (v14 > v15) {
            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 4);
            *(uint32_u *)v10 = v16;
            v17 = *(uint64_u *)v6;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                *(uint64_u *)v6 = sub_140324c10(v17, (uint32_t)(v16 << 2), 8) /* likely */;
            }
        }
        memset(*(uint64_u *)v6 + ((int64_t)v13 << 2), 0, (int64_t)v12 << 2) /* likely */;
        v9 = shadow_2;
    }
    if (a4 >= 1) {
        if (a2 < 0) goto L_b21;
        if (a2 >= *(int32_u *)(v5 + 16)) goto L_b19;
        v18 = *(uint32_u *)(*(uint64_u *)(v5 + 8) + (v2 << 2));
        v19 = *(uint32_u *)v8;
        if (v18 > -1) {
            v2 = (uint32_t)(v18 < v19 ? v18 : v19);
        } else {
            v2 = 0;
        }
    }
    if ((int32_t)v2 >= 0) {
    L_b19:
        if ((int32_t)v2 < *(int32_u *)v8) {
            *(uint32_u *)(*(uint64_u *)v6 + ((int64_t)(int32_t)v2 << 2)) = v9 == 0;
        }
    }
L_b21:
    v20 = a1->f0x318_64;
    if (v20 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141cdfc08;
        local_58 = v20;
        *(ptr_u *)shadow_0 = &local_50;
        local_50 = 0;
        *(uint64_u *)local_48 = 0;
        if ((uint64_t)&local_50 != v6) {
            v21 = *(uint32_u *)v8;
            *(uint32_u *)local_48 = 0;
            if (v21 >= 1) {
                *(uint32_u *)&local_48[4] = v21;
                v22 = sub_140324c10(0, (uint32_t)(v21 << 2), 8) /* likely */;
                local_50 = v22;
                memcpy(v22, *(uint64_u *)v6, (int64_t)*(int32_u *)v8 << 2) /* likely */;
                *(uint32_u *)local_48 = *(uint32_u *)v8;
            }
        }
        local_40 = a4;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14090cc70(local_58, local_40, &local_50);
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_48 = 0;
        v23 = local_50;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
    } else {
        sub_140300220(local_90, &g_1424f6f60, 40);
        v24 = (struct s_1408e1530_33 *)local_88;
        v25 = local_80 - (uint32_t)(uint64_t)v24;
        if (v25 > 39) {
            *(ptr_u *)shadow_0 = v24;
            if (v24 == NULL) {
                sub_140300650(local_90);
                return;
            }
            v24->f0x0_64 = (uint64_t)&g_141cdfc08;
            v24->f0x8_64 = a1->f0x318_64;
            local_98 = (uint64_t)&v24->f0x10_64;
            v24->f0x10_64 = 0;
            v24->f0x18_64 = 0;
            if ((uint64_t)&v24->f0x10_64 != v6) {
                v26 = *(uint32_u *)v8;
                if (v26 >= 1) {
                    v24->f0x1c_32 = v26;
                    v27 = sub_140324c10(0, (uint32_t)(v26 << 2), 8) /* likely */;
                    v24->f0x10_64 = v27;
                    memcpy(v27, *(uint64_u *)v6, (int64_t)*(int32_u *)v8 << 2) /* likely */;
                    v24->f0x18_32 = *(uint32_u *)v8;
                }
            }
            v24->f0x20_32 = a4;
        } else {
            if (v24 != NULL) {
                v24->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v24->f0x8_32 = v25;
            }
            sub_1403029c0(local_90);
            v28 = *(ptr_u *)(sub_140300220(local_78, &g_1424f6f60, 40) + 8);
            *(ptr_u *)shadow_0 = v28;
            if (v28 != NULL) {
                v28->vt = (void *)&g_141cdfc08;
                v28->f0x8_64 = a1->f0x318_64;
                local_98 = (uint64_t)&v28->f0x10_64;
                v28->f0x10_64 = 0;
                v28->f0x18_64 = 0;
                if ((uint64_t)&v28->f0x10_64 != v6) {
                    v29 = *(uint32_u *)v8;
                    if (v29 >= 1) {
                        v28->f0x1c_32 = v29;
                        v30 = sub_140324c10(0, (uint32_t)(v29 << 2), 8) /* likely */;
                        v28->f0x10_64 = v30;
                        memcpy(v30, *(uint64_u *)v6, (int64_t)*(int32_u *)v8 << 2) /* likely */;
                        v28->f0x18_32 = *(uint32_u *)v8;
                    }
                }
                v28->f0x20_32 = a4;
            }
            sub_140300650(local_78);
        }
        sub_140300650(local_90);
    }
    return;
}
