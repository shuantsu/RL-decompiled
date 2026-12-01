/* sub_1404a76e0 @ 0x1404a76e0
 * 1044 bytes, 45 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2210, unwind sub_1419c2220, unwind sub_1419c2230, unwind sub_1419c2240
 * calls:
 *   0x1404a7797 sub_1402d7bd0
 *   0x1404a77b8 sub_140324c10
 *   0x1404a77d9 class_141b8b9a0::class_141b8b9a0
 *   0x1404a77e9 sub_140434250
 *   0x1404a77f9 sub_1404a7610
 *   0x1404a7885 sub_14038f5c0
 *   0x1404a789f class_141ba3a70::class_141ba3a70 (2)
 *   0x1404a78e0 sub_1402d7bd0
 *   0x1404a7902 sub_140324c10
 *   0x1404a793d (indirect)
 *   0x1404a7970 sub_1404b3d30
 *   0x1404a7978 sub_14054abe0
 *   0x1404a799c sub_140300220
 *   0x1404a79cd sub_1403029c0
 *   0x1404a79e4 sub_140300220
 *   0x1404a7a1b sub_140300650
 *   0x1404a7a50 sub_140300650
 *   0x1404a7a96 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a7aa4 sub_1404b4ca0
 *   0x1404a7aa9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a7acd sub_14054abe0
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141bacda0 g_141bacda0 stored
 *   0x141bad458 g_141bad458 stored
 *   0x141bad4d8 g_141bad4d8 stored
 *   0x141bad638 g_141bad638 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i64@rax sub_1404a76e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a76e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404a76e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[248];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[136];
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a76e0_1) == 796, "");

struct s_1404a76e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1404a76e0_1 * */
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64; /* struct s_1404a76e0_32 * */
            uint64_t f0x68_64; /* pointer */
            uint32_t f0x70_32;
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[16];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a76e0_0) == 120, "");

struct s_1404a76e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a76e0_32) == 12, "");

struct class_141bacda0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_32 */

struct s_1404a76e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1404a76e0_0 * */
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a76e0_33) == 32, "");

struct s_1404a76e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_475 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a76e0_34) == 16, "");

struct class_141bad638; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1404a76e0 sub_1404a76e0 (1044 bytes)
// likely: the result (heuristic)
struct s_1404a76e0_0 *sub_1404a76e0(struct s_1404a76e0_0 *a1, struct s_1404a76e0_1 *a2)
{
    int32_t v1, v2, v3, v4, v5, v8, v10, v13, v14, v15, v19, v26, v27;
    uint64_t v6, v9, v16, v17, v20;
    void *v7;
    struct class_141bacda0 *v11;
    bool v12;
    uint32_t v18, v22;
    struct s_1404a76e0_33 *v21;
    struct s_1404a76e0_1 *v23, *v25;
    struct class_141bad638 *v24;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
    a1->f0x30_64 = 0;
    a1->f0x8_64 = (uint64_t)&g_141bad458;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 112;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = *(uint64_u *)(a1->f0x0_64 + 648) + 96;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    if (*(int32_u *)(a1->f0x60_64 + 8) >= 1) {
        v1 = 0;
        do {
            v2 = a1->f0x58_32;
            v3 = v2 + 1;
            a1->f0x58_32 = v3;
            v4 = a1->f0x5c_32;
            if (v3 > v4) {
                v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 1080);
                a1->f0x5c_32 = v5;
                v6 = a1->f0x50_64;
                if (v6 != 0 || v5 >= 1) {
                    a1->f0x50_64 = sub_140324c10(v6, (uint32_t)(v5 * 1080), 8) /* likely */;
                }
            }
            v7 = (void *)((int64_t)v2 * 1080 + a1->f0x50_64);
            shadow_2 = (uint64_t)v7;
            if (v7 != NULL) {
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v7);
                *(ptr_u *)v7 = (void *)&g_141b8bcf8;
                sub_140434250(v7 + 632);
                *(ptr_u *)v7 = (void *)&g_141bad4d8;
                sub_1404a7610(v7 + 800);
            }
            v8 = v1 + 1;
            v1 = v8;
        } while (v1 < *(int32_u *)(a1->f0x60_64 + 8));
        a2 = *(ptr_u *)shadow_1;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && (a2->f0x18c_32 & 0x40000) != 0) {
        if (*(int32_u *)(a1->f0x0_64 + 792) >= 1) {
            v9 = *(uint64_u *)shadow_1;
            v10 = 0;
            do {
                v11 = (struct class_141bacda0 *)sub_14038f5c0(48) /* likely */;
                shadow_2 = (uint64_t)v11;
                if (v11 != NULL) {
                    class_141ba3a70__ctor_2((struct class_141ba3a70 *)v11, 0);
                    v11->vt = (void *)&g_141bacda0;
                    v11->f0x20_64 = v9;
                    v11->f0x28_32 = v10;
                }
                *(ptr_u *)shadow_1 = v11;
                v12 = v11 == NULL;
                if (!v12) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                v13 = a1->f0x70_32;
                v14 = v13 + 1;
                a1->f0x70_32 = v14;
                v15 = a1->f0x74_32;
                if (v14 > v15) {
                    v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                    a1->f0x74_32 = v16;
                    v17 = a1->f0x68_64;
                    if (v17 != 0 || (int32_t)v16 >= 1) {
                        a1->f0x68_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a1->f0x68_64 + ((int64_t)v13 << 3)) = v11;
                if (!v12) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                if (v12) goto continue_b28;
                v18 = v11->f0x8_32;
                v11->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
                }
            continue_b28:
                v19 = v10 + 1;
                v10 = v19;
            } while (v10 < *(int32_u *)(a1->f0x0_64 + 792));
        }
    }
    sub_1404b3d30((void *)a1 + 8, a1->f0x0_64, (void *)a1 + 104);
    sub_14054abe0((void *)a1 + 8);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141bad638;
        local_58 = (uint64_t)&a1->f0x50_64;
        local_50 = (uint64_t)a1;
        v20 = *(uint64_u *)(a1->f0x0_64 + 648);
        local_48 = v20;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1404b4ca0((void *)a1 + 80, a1, v20);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_78, &g_1424f6f60, 32);
        v21 = (struct s_1404a76e0_33 *)local_70;
        v22 = local_68 - (uint32_t)(uint64_t)v21;
        if (v22 > 31) {
            if (v21 != NULL) {
                v23 = (struct s_1404a76e0_1 *)a1->f0x0_64;
                v21->f0x0_64 = (uint64_t)&g_141bad638;
                v21->f0x8_64 = (uint64_t)&a1->f0x50_64;
                v21->f0x10_64 = (uint64_t)a1;
                v21->f0x18_64 = v23->f0x288_64;
            }
        } else {
            if (v21 != NULL) {
                v21->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v21->f0x8_32 = v22;
            }
            sub_1403029c0(local_78);
            v24 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
            if (v24 != NULL) {
                v25 = (struct s_1404a76e0_1 *)a1->f0x0_64;
                v24->vt = (void *)&g_141bad638;
                v24->f0x8_64 = (uint64_t)&a1->f0x50_64;
                v24->f0x10_64 = (uint64_t)a1;
                v24->f0x18_64 = v25->f0x288_64;
            }
            sub_140300650(&local_60);
        }
        sub_140300650(local_78);
    }
    if ((int32_t)a1->f0x58_32 >= 1) {
        v26 = 0;
        do {
            sub_14054abe0((int64_t)v26 * 1080 + a1->f0x50_64);
            v27 = v26 + 1;
            v26 = v27;
        } while (v26 < (int32_t)a1->f0x58_32);
    }
    return a1;
}
