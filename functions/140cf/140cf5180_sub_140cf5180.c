/* sub_140cf5180 @ 0x140cf5180
 * 818 bytes, 46 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1720
 * calls:
 *   0x140cf51b7 sub_140876610
 *   0x140cf51e9 sub_140cfe210
 *   0x140cf51f5 sub_140cffc60
 *   0x140cf523c sub_140cfc100
 *   0x140cf5269 sub_14038f5c0
 *   0x140cf52e2 sub_140492d60
 *   0x140cf53ec sub_14036e700
 *   0x140cf546d sub_140cfc100
 *   0x140cf548e sub_140324820
 * structure: 25 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb970 u"Movie Player"
 * globals:
 *   0x14250ba78 g_14250ba78 read|write 8
 * interface:
 *   signature: void sub_140cf5180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfe808; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x170_32 */

struct s_140cf5180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cf5180_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140cf5180_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5180_32) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cf5180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cf5180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5180_33) == 136, "");

struct s_140cf5180_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[32];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5180_34) == 76, "");

struct s_140cf5180_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5180_35) == 12, "");

// 0x140cf5180 sub_140cf5180 (818 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5180(struct class_141dfe808 *a1)
{
    struct s_140cf5180_32 *v1;
    void *v2, *v16, *v18;
    struct s_140cf5180_33 *v3;
    struct s_140cf5180_34 *v4, *v7;
    uint64_t v5, v14, v21, v23, v25, v26, v27, v29;
    int32_t v6, v10, v11, v13, v17, v22, v24, v28;
    uint32_t v8, v12, v15, v19, v20;
    struct s_140cf5180_35 *v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140876610(a1, &local_48, u"Movie Player");
    if (*(int32_u *)local_40 < 1) {
        a1->f0x160_64 = 0;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)local_48;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14250ba78;
            if (v2 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v2 = *(ptr_u *)&g_14250ba78;
                if (v2 == NULL) goto L_b9;
            }
            v3 = (struct s_140cf5180_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140cf5180_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    L_b9:
        a1->f0x160_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_140cfc100(v1, 1);
            if (a1->f0x170_32 != 0) {
                if (*(uint64_u *)(a1->f0x160_64 + 104) == 0) {
                    v4 = (struct s_140cf5180_34 *)sub_14038f5c0(80) /* likely */;
                    shadow_0 = (uint64_t)v4;
                    if (v4 != NULL) {
                        shadow_0 = (uint64_t)v4;
                        v4->f0x0_64 = 0;
                        v4->f0x8_64 = 0;
                        v4->f0x20_64 = 0;
                        v4->f0x28_64 = 0;
                        v4->f0x30_64 = 0;
                        v4->f0x40_64 = 0;
                        v4->f0x48_32 = 0;
                    }
                    *(ptr_u *)(a1->f0x160_64 + 104) = v4;
                }
                if ((int32_t)a1->f0x170_32 >= 1) {
                    v5 = 0;
                    v6 = 0;
                    do {
                        v7 = *(ptr_u *)(a1->f0x160_64 + 104);
                        v8 = *(uint32_u *)(v5 + a1->f0x168_64);
                        sub_140492d60(v7, &local_38);
                        v9 = (struct s_140cf5180_35 *)local_30;
                        if (v9 != NULL) {
                            v9->f0x0_32 = v8;
                            v9->f0x4_32 = 0xffffffff;
                        }
                        v10 = local_38;
                        v11 = v9->f0x0_32;
                        if (v7->f0x8_32 - v7->f0x34_32 == 1) {
                            v12 = v10;
                        } else {
                            v13 = v7->f0x48_32;
                            if (v13 == 0) {
                                v12 = v10;
                            } else {
                                v14 = v7->f0x40_64;
                                v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v7 + 56 : 0) | v14) + ((((int64_t)v13 - 1) & v11) << 2));
                                if (v15 == -1) {
                                    v12 = v10;
                                } else {
                                    v16 = (void *)v7->f0x0_64;
                                    v17 = v15;
                                    for (;;) {
                                        v18 = v16 + (int64_t)v17 * 12;
                                        if (*(uint32_u *)v18 == (uint32_t)v11) break;
                                        v19 = *(uint32_u *)(v18 + 4);
                                        if (v19 == -1) {
                                            v12 = v10;
                                            goto L_b36;
                                        }
                                        v17 = v19;
                                    }
                                    if (v17 == -1) {
                                        v12 = v10;
                                    } else {
                                        *(uint32_u *)v18 = v11;
                                        if ((int32_t)v7->f0x34_32 < 1) {
                                            v20 = 0xffffffff;
                                        } else {
                                            v20 = v7->f0x30_32;
                                        }
                                        *(uint32_u *)(v7->f0x0_64 + (int64_t)v10 * 12) = v20;
                                        v7->f0x30_32 = v10;
                                        v7->f0x34_32 = v7->f0x34_32 + 1;
                                        v21 = v7->f0x20_64;
                                        if (v10 > -1) {
                                            v22 = v10;
                                        } else {
                                            v22 = v10 + 31;
                                        }
                                        v23 = ((v21 == 0 ? (uint64_t)v7 + 16 : 0) | v21) + ((int64_t)(v22 >> 5) << 2);
                                        *(uint32_u *)v23 = *(uint32_u *)v23 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
                                        v12 = v17;
                                    }
                                    if (v17 != -1) goto continue_b39;
                                }
                            }
                        }
                    L_b36:
                        if ((uint32_t)sub_14036e700(v7, v7->f0x8_32 - v7->f0x34_32, 0) == 0) {
                            v24 = (v7->f0x48_32 - 1) & v11;
                            v9->f0x8_32 = v24;
                            v25 = (uint64_t)v7 + 56;
                            v26 = v7->f0x40_64;
                            v9->f0x4_32 = *(uint32_u *)(((v26 == 0 ? v25 : 0) | v26) + ((((int64_t)(int32_t)v7->f0x48_32 - 1) & v24) << 2));
                            v27 = v7->f0x40_64;
                            *(uint32_u *)(((v27 == 0 ? v25 : 0) | v27) + ((((int64_t)(int32_t)v7->f0x48_32 - 1) & v24) << 2)) = v12;
                        }
                    continue_b39:
                        v28 = v6 + 1;
                        v5 = v5 + 8;
                        v6 = v28;
                    } while (v6 < (int32_t)a1->f0x170_32);
                }
                sub_140cfc100(a1->f0x160_64, 1);
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    v29 = local_48;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
