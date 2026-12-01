/* sub_140cf44e0 @ 0x140cf44e0
 * 917 bytes, 44 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf455d sub_140cef6d0
 *   0x140cf45c6 sub_1402d7bd0
 *   0x140cf45ea sub_140324c10
 *   0x140cf4629 sub_140550b30
 *   0x140cf4654 sub_140300220
 *   0x140cf4686 sub_1403029c0
 *   0x140cf469c sub_140300220
 *   0x140cf46ee sub_140324c10
 *   0x140cf4703 memcpy (import)
 *   0x140cf471a sub_140300650
 *   0x140cf4769 sub_140324c10
 *   0x140cf477e memcpy (import)
 *   0x140cf4795 sub_140300650
 *   0x140cf47d8 sub_140324c10
 *   0x140cf47ee memcpy (import)
 *   0x140cf480f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf481c sub_140cf4880
 *   0x140cf4821 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf4834 sub_140324820
 *   0x140cf4843 sub_140cf4880
 *   0x140cf4854 sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffee8 g_141dffee8 stored
 *   0x1422b1444 g_1422b1444 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140cf44e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cf44e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cf44e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[136];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf44e0_0) == 272, "");

struct s_140cf44e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* struct s_140cf44e0_33 * */
    uint8_t _pad_0x80[40];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf44e0_32) == 172, "");

struct s_140cf44e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf44e0_33) == 297, "");

struct s_140cf44e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140cf44e0_0 * */
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf44e0_34) == 40, "");

struct s_140cf44e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2496 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf44e0_35) == 16, "");

struct class_141dffee8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140cf4880_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf44e0 sub_140cf44e0 (917 bytes)
// likely: that there is no result (heuristic)
void sub_140cf44e0(struct s_140cf44e0_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v5, v7, v13, v16, v17, v20, v22;
    int32_t v4, v9, v12, v14;
    int64_t v6;
    uint32_t v8, v15, v19;
    struct s_140cf44e0_32 *v10;
    struct s_140cf44e0_33 *v11;
    struct s_140cf44e0_34 *v18;
    struct class_141dffee8 *v21;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_80 = 0;
    local_7c = 1;
    if (*(uint32_u *)&g_1422b1444 == 0) {
        v1 = NULL;
    } else {
        v2 = (((int64_t)a3 + 9) << 4) + (uint64_t)a1;
        if (a1->f0x108_64 == 0) {
            v1 = NULL;
        } else if (a1->f0x78_64 == 0) {
            v1 = NULL;
        } else {
            v3 = (void *)(v2 + 8);
            v4 = *(uint32_u *)v3;
            if (v4 == 0) {
                v1 = NULL;
            } else {
                v5 = sub_140cef6d0();
                *(uint32_u *)shadow_3 = v5;
                if (v4 < 1) {
                    v6 = 0;
                    v1 = NULL;
                } else {
                    local_98 = 0;
                    v7 = 0;
                    v6 = 0;
                    v8 = 0;
                    v1 = NULL;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)(v7 + *(uint64_u *)v2);
                        if (v10->f0x5c_32 == 0 || (uint32_t)v5 == 0) {
                            v11 = (struct s_140cf44e0_33 *)v10->f0x78_64;
                            if (v11 == NULL || (v11->f0x128_8 & 2) == 0) goto continue_b16;
                        }
                        v10->f0xa8_32 = v10->f0xa8_32 + 1;
                        v12 = (uint32_t)v6 + 1;
                        *(uint32_u *)local_88 = v12;
                        if (v12 > (int32_t)v8) {
                            v13 = sub_1402d7bd0((uint32_t)v12, v8, 8);
                            *(uint32_u *)&local_88[4] = v13;
                            if (v1 != NULL || (int32_t)v13 >= 1) {
                                v1 = (void *)sub_140324c10(v1, (uint32_t)(v13 << 3), 8) /* likely */;
                                local_90 = (uint64_t)v1;
                            }
                            v7 = local_98;
                            v8 = v13;
                        }
                        *(ptr_u *)(v1 + ((int64_t)(int32_t)v6 << 3)) = v10;
                        v6 = (uint32_t)v12;
                    continue_b16:
                        v14 = v9 + 1;
                        v7 = v7 + 8;
                        local_98 = v7;
                        v5 = *(uint32_u *)shadow_3;
                        v9 = v14;
                    } while (v9 < *(int32_u *)v3);
                    a1 = (struct s_140cf44e0_0 *)shadow_0;
                }
                local_7c = 1;
                v15 = shadow_1;
                local_80 = v15;
                if ((uint32_t)sub_140550b30() == 0) {
                    sub_140cf4880(a1, &local_90);
                    v1 = (void *)local_90;
                } else if (*(uint32_u *)&g_1424f68a0 == 0) {
                    local_78 = (uint64_t)&g_141dffee8;
                    local_70 = (uint64_t)a1;
                    *(ptr_u *)shadow_3 = &local_68;
                    local_68 = 0;
                    *(uint32_u *)&local_60[4] = 0;
                    *(uint32_u *)local_60 = 0;
                    if ((int32_t)v6 >= 1) {
                        *(uint32_u *)&local_60[4] = v6;
                        v16 = sub_140324c10(0, (uint32_t)(v6 << 3), 8) /* likely */;
                        local_68 = v16;
                        memcpy(v16, v1, (int64_t)(int32_t)v6 << 3) /* likely */;
                        *(uint32_u *)local_60 = v6;
                    }
                    local_58 = v15;
                    local_54 = 1;
                    *(uint32_u *)shadow_3 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_140cf4880(local_70, &local_68);
                    AK__TempAlloc__DumpTempAllocsToFile();
                    *(uint64_u *)local_60 = 0;
                    v17 = local_68;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                    }
                } else {
                    sub_140300220(local_50, &g_1424f6f60, 40);
                    v18 = (struct s_140cf44e0_34 *)local_48;
                    v19 = local_40 - (uint32_t)(uint64_t)v18;
                    if (v19 > 39) {
                        *(ptr_u *)shadow_3 = v18;
                        if (v18 != NULL) {
                            v18->f0x0_64 = (uint64_t)&g_141dffee8;
                            v18->f0x8_64 = (uint64_t)a1;
                            local_98 = (uint64_t)&v18->f0x10_64;
                            v18->f0x10_64 = 0;
                            v18->f0x18_64 = 0;
                            if ((void *)&v18->f0x10_64 != &local_90) {
                                if ((int32_t)v6 >= 1) {
                                    v18->f0x1c_32 = v6;
                                    v20 = sub_140324c10(v18->f0x10_64, (uint32_t)(v6 << 3), 8) /* likely */;
                                    v18->f0x10_64 = v20;
                                    memcpy(v20, v1, (int64_t)(int32_t)v6 << 3) /* likely */;
                                    v18->f0x18_32 = v6;
                                }
                            }
                            v18->f0x20_32 = v15;
                            v18->f0x24_32 = 1;
                        }
                    } else {
                        if (v18 != NULL) {
                            v18->f0x0_64 = (uint64_t)&g_141b8b8f0;
                            v18->f0x8_32 = v19;
                        }
                        sub_1403029c0(local_50);
                        v21 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 40) + 8);
                        *(ptr_u *)shadow_3 = v21;
                        if (v21 != NULL) {
                            v21->vt = (void *)&g_141dffee8;
                            v21->f0x8_64 = (uint64_t)a1;
                            local_98 = (uint64_t)&v21->f0x10_64;
                            v21->f0x10_64 = 0;
                            v21->f0x18_64 = 0;
                            if ((void *)&v21->f0x10_64 != &local_90) {
                                if ((int32_t)v6 >= 1) {
                                    v21->f0x1c_32 = v6;
                                    v22 = sub_140324c10(v21->f0x10_64, (uint32_t)(v6 << 3), 8) /* likely */;
                                    v21->f0x10_64 = v22;
                                    memcpy(v22, v1, (int64_t)(int32_t)v6 << 3) /* likely */;
                                    v21->f0x18_32 = v6;
                                }
                            }
                            v21->f0x20_32 = v15;
                            v21->f0x24_32 = 1;
                        }
                        sub_140300650(&local_78);
                    }
                    sub_140300650(local_50);
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
