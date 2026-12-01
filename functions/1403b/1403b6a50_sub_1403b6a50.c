/* sub_1403b6a50 @ 0x1403b6a50
 * 1841 bytes, 119 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b6a88 sub_140338f40
 *   0x1403b6a94 sub_14033a0d0
 *   0x1403b6ab2 (indirect)
 *   0x1403b6abe sub_140333cd0
 *   0x1403b6aeb sub_1403378d0
 *   0x1403b6af6 (indirect)
 *   0x1403b6b0f (indirect)
 *   0x1403b6b25 (indirect)
 *   0x1403b6b3a (indirect)
 *   0x1403b6b47 (indirect)
 *   0x1403b6b5d (indirect)
 *   0x1403b6ba4 (indirect)
 *   0x1403b6bb5 (indirect)
 *   0x1403b6bd4 sub_1403c4f10
 *   0x1403b6bec sub_1403adee0
 *   0x1403b6bfa (indirect)
 *   0x1403b6c0b (indirect)
 *   0x1403b6c21 (indirect)
 *   0x1403b6c5d sub_14038f5c0
 *   0x1403b6c71 class_141b72eb8::class_141b72eb8
 *   0x1403b6c8c (indirect)
 *   0x1403b6ca1 (indirect)
 *   0x1403b6ccf (indirect)
 *   0x1403b6cf1 (indirect)
 *   0x1403b6d4f (indirect)
 *   0x1403b6d69 (indirect)
 *   0x1403b6d9f (indirect)
 *   0x1403b6dc9 (indirect)
 *   0x1403b6e0f (indirect)
 *   0x1403b6e29 (indirect)
 *   0x1403b6e37 sub_1403a6e50
 *   0x1403b6e53 (indirect)
 *   0x1403b6e9f (indirect)
 *   0x1403b6ebd (indirect)
 *   0x1403b6f00 sub_1403ab3f0
 *   0x1403b6f2e sub_1403963c0
 *   0x1403b6f43 sub_140324820
 *   0x1403b6f8a (indirect)
 *   0x1403b6f97 (indirect)
 *   0x1403b6fa7 sub_14033de80
 *   0x1403b6fdf (indirect)
 *   0x1403b6ffd (indirect)
 *   0x1403b7033 sub_1403b7a50
 *   0x1403b704b sub_140338f40
 *   0x1403b7057 sub_14033a0d0
 *   0x1403b7075 sub_1403b7260
 *   0x1403b70af (indirect)
 *   0x1403b70cc (indirect)
 *   0x1403b711f (indirect)
 *   0x1403b7138 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 57 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b6d0e8 u"%s: Offset mismatch: %i %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 13, class_141a68688 slot 13, class_141a8a730 slot 13, class_141a8afa0 slot 13, class_141a8b210 slot 13, class_141a8b488 slot 13, class_141a8b700 slot 13, class_141a8c940 slot 13, … (1424 in all)
 * vtable slots:
 *   slot 13 of 0x141a68418 vtable_141a68418 [code]
 *   slot 13 of 0x141a68688 vtable_141a68688 [code]
 *   slot 13 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 13 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 13 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 13 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 13 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 13 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 13 of 0x141b51718 vtable_141b51718 [code]
 *   slot 13 of 0x141b54748 vtable_141b54748 [code]
 *   slot 13 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 13 of 0x141b5bfe0 vtable_141b5bfe0 [code]
 *   slot 13 of 0x141b5c250 vtable_141b5c250 [code]
 *   slot 13 of 0x141b5c4c0 vtable_141b5c4c0 [code]
 *   slot 13 of 0x141b5c9b0 vtable_141b5c9b0 [code]
 *   slot 13 of 0x141b5cc20 vtable_141b5cc20 [code]
 * interface:
 *   signature: i64@rax sub_1403b6a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4e000::vf61 at 0x14063d81d, through class_141c4e000::vf13
 * virtual caller (likely): class_141caafe8::vf8 at 0x14084c94c, through class_141caafe8::vf13
 * virtual caller (likely): class_141cdd2c8::vf61 at 0x1408c1096, through class_141cdd2c8::vf13
 */
struct s_1403b6a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_1) == 120, "");

struct s_1403b6a50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64; /* struct class_169 * */
            uint64_t f0x28_64; /* struct s_1403b6a50_36 * */
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* struct s_1403b6a50_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b6a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[124];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[396];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_32) == 712, "");

struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x50_64, f0x58_32, f0x5c_16 */

struct s_1403b6a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_33) == 308, "");

struct s_1403b6a50_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_34) == 164, "");

struct s_1403b6a50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b6a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403b6a50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_36) == 104, "");

struct s_1403b6a50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b6a50_37) == 297, "");

// 0x1403b6a50 sub_1403b6a50 (1841 bytes)
// likely: the result (heuristic)
uint64_t sub_1403b6a50(struct s_1403b6a50_0 *a1, struct s_1403b6a50_1 *a2)
{
    uint64_t v1, v2, v4, v9, v13, v14, v17, v23, v24, v27, v31, v33, v35, v43, v44, v46, v50, v52, v53,
        v54, v55, v58, v62;
    struct s_1403b6a50_32 *v3, *v22, *v56;
    uint32_t v5, v34, v41, v57;
    void *v6, *v7, *v8, *v12, *v59;
    struct class_141b72eb8 *v10, *v20, *v30, *v32, *v38, *v39;
    struct class_141b72eb8 *v11;
    int32_t v15, v16, v18, v19, v25, v26, v28, v29, v36, v37, v40, v45, v47, v48, v60, v61, v63, v64;
    struct s_1403b6a50_33 *v21;
    struct s_1403b6a50_35 *v42;
    struct s_1403b6a50_36 *v49;
    struct s_1403b6a50_37 *v51;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    a1->f0x10_64 = a1->f0x10_64 | 0x10;
    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    v2 = a1->f0x50_64;
    if (v2 != v1) {
        VCALL(a2, 5)(a2, v2) /* likely */;
        if (a2->f0x18_32 != 0) {
            sub_140333cd0(a1->f0x50_64);
        }
        if (!((a1->f0x10_32 >> 9) & 1)) {
            v3 = (struct s_1403b6a50_32 *)a1->f0x50_64;
            if (v3->f0x2c0_64 != 0 && (int32_t)v3->f0x90_32 >= 1) {
                v4 = *(uint64_u *)(a2->f0x0_64 + 40);
                ((fn_t)v4)(a2, sub_1403378d0(v3, 0)) /* likely */;
            }
        }
    }
    v5 = a2->f0x18_32;
    if (v5 != 0 || a2->f0x1c_32 != 0) {
        if (a2->f0x20_32 == 0) {
            v6 = (void *)a2 + 32;
        } else {
            if (a2->f0x5c_32 == 0) {
                if (v5 == 0) {
                    v7 = (void *)VCALL(a2, 8)(a2, (void *)a1 + 72) /* likely */;
                    VCALL(v7, 7)(v7, (void *)a1 + 64) /* likely */;
                } else {
                    shadow_2 = a1->f0x40_64;
                    *(uint64_u *)shadow_0 = a1->f0x48_64;
                    v8 = (void *)VCALL(a2, 8)(a2, shadow_0) /* likely */;
                    VCALL(v8, 7)(v8, &shadow_2) /* likely */;
                    v9 = a1->f0x48_64;
                    if ((v9 != 0 && *(uint64_u *)shadow_0 != v9) || shadow_2 != a1->f0x40_64) {
                        sub_1403c4f10(a1);
                        a1->f0x48_64 = *(uint64_u *)shadow_0;
                        a1->f0x40_64 = shadow_2;
                        sub_1403adee0(a1);
                    }
                }
            }
            if (a2->f0x58_32 != 0) {
                v6 = (void *)a2 + 32;
            } else {
                VCALL(a2, 7)(a2, (void *)a1 + 88) /* likely */;
                v6 = (void *)a2 + 32;
            }
        }
    } else {
        VCALL(a2, 8)(a2, (void *)a1 + 72) /* likely */;
        a2->f0x64_32 = a2->f0x64_32 - 1;
        if (a2->f0x5c_32 == 0) {
            VCALL(a2, 7)(a2, (void *)a1 + 64) /* likely */;
        }
        a2->f0x64_32 = a2->f0x64_32 + 1;
        if (a2->f0x60_32 == 0) {
            VCALL(a2, 7)(a2, (void *)a1 + 80) /* likely */;
        }
        VCALL(a2, 7)(a2, (void *)a1 + 40) /* likely */;
        if (a2->f0x58_32 == 0) {
            a2->f0x64_32 = a2->f0x64_32 - 1;
            VCALL(a2, 7)(a2, (void *)a1 + 88) /* likely */;
            a2->f0x64_32 = a2->f0x64_32 + 1;
        }
        v6 = (void *)a2 + 32;
    }
    if (*(uint32_u *)v6 == 0) {
        v10 = (struct class_141b72eb8 *)a1->f0x20_64;
        if ((a1->f0x10_64 & 0x200000000000000) == 0) {
            if (v10 != NULL) {
                v10->vt->vf1_deleting_dtor(v10, 1) /* likely */;
                a1->f0x20_64 = 0;
            }
        } else {
            if (v10 == NULL) {
                v11 = (struct class_141b72eb8 *)sub_14038f5c0(128) /* likely */;
                *(ptr_u *)shadow_0 = v11;
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141b72eb8 *)class_141b72eb8__ctor(v11, a1);
                }
                a1->f0x20_64 = (uint64_t)v10;
            }
            v12 = (void *)VCALL(a2, 7)(a2, (void *)v10 + 24) /* likely */;
            VCALL(v12, 7)(v12, a1->f0x20_64 + 80) /* likely */;
            if ((int32_t)a2->f0x8_32 > 690) {
                v13 = a1->f0x20_64;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, v13 + 88, 4) /* likely */;
                } else {
                    v14 = v13 + 91;
                    v15 = 3;
                    do {
                        VCALL(a2, 1)(a2, v14, 1) /* likely */;
                        v16 = v15 - 1;
                        v14 = v14 - 1;
                        v15 = v16;
                    } while (v15 > -1);
                }
            } else {
                *(uint64_u *)shadow_0 = 0;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 8) /* likely */;
                } else {
                    v17 = (uint64_t)&shadow_0[7];
                    v18 = 7;
                    do {
                        VCALL(a2, 1)(a2, v17, 1) /* likely */;
                        v19 = v18 - 1;
                        v17 = v17 - 1;
                        v18 = v19;
                    } while (v18 > -1);
                }
                v20 = (struct class_141b72eb8 *)a1->f0x20_64;
                v21 = (struct s_1403b6a50_33 *)v20->f0x50_64;
                v22 = (struct s_1403b6a50_32 *)a1->f0x50_64;
                if (v21 == NULL) {
                    v20->f0x58_32 = v22->f0x130_32;
                } else {
                    v20->f0x58_32 = v21->f0x130_32 | v22->f0x130_32;
                }
            }
            if ((int32_t)a2->f0x8_32 > 565) {
                v23 = a1->f0x20_64;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, v23 + 92, 2) /* likely */;
                } else {
                    v24 = v23 + 93;
                    v25 = 1;
                    do {
                        VCALL(a2, 1)(a2, v24, 1) /* likely */;
                        v26 = v25 - 1;
                        v24 = v24 - 1;
                        v25 = v26;
                    } while (v25 > -1);
                }
            } else {
                *(uint32_u *)shadow_0 = 0;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                    *(uint16_u *)(a1->f0x20_64 + 92) = *(uint16_u *)shadow_0;
                } else {
                    v27 = (uint64_t)&shadow_0[3];
                    v28 = 3;
                    do {
                        VCALL(a2, 1)(a2, v27, 1) /* likely */;
                        v29 = v28 - 1;
                        v27 = v27 - 1;
                        v28 = v29;
                    } while (v28 > -1);
                    *(uint16_u *)(a1->f0x20_64 + 92) = *(uint16_u *)shadow_0;
                }
            }
            sub_1403a6e50(a2, a1->f0x20_64 + 96);
            v30 = (struct class_141b72eb8 *)a1->f0x20_64;
            v31 = v30->f0x18_64;
            if (v31 == 0) {
                v30->f0x28_64 = 0;
            } else {
                VCALL(a2, 5)(a2, v31) /* likely */;
                v32 = (struct class_141b72eb8 *)a1->f0x20_64;
                v33 = v32->f0x28_64;
                if (v33 == 0) {
                    v34 = 0xffffffff;
                } else {
                    v34 = (uint32_t)v33 - *(uint32_u *)(v32->f0x18_64 + 152);
                }
                *(uint32_u *)shadow_0 = v34;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                } else {
                    v35 = (uint64_t)&shadow_0[3];
                    v36 = 3;
                    do {
                        VCALL(a2, 1)(a2, v35, 1) /* likely */;
                        v37 = v36 - 1;
                        v35 = v35 - 1;
                        v36 = v37;
                    } while (v36 > -1);
                }
                v38 = (struct class_141b72eb8 *)a1->f0x20_64;
                v39 = (struct class_141b72eb8 *)a1->f0x20_64;
                v40 = *(uint32_u *)shadow_0;
                if (v40 == -1) {
                    v38->f0x28_64 = 0;
                } else {
                    if (v40 < 0 || v40 >= *(int32_u *)(v39->f0x18_64 + 160)) {
                        v41 = *(uint32_u *)(v39->f0x18_64 + 160);
                        v42 = (struct s_1403b6a50_35 *)sub_1403ab3f0(a1, &local_48, 0);
                        if (v42->f0x8_32 == 0) {
                            v43 = (uint64_t)&g_141a682c0;
                        } else {
                            v43 = v42->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Offset mismatch: %i %i", v43, (uint32_t)v40, v41) /* likely */;
                        local_40 = 0;
                        v44 = local_48;
                        if (v44 != 0) {
                            sub_140324820(v44) /* likely */;
                        }
                        v45 = *(uint32_u *)shadow_0;
                        v38 = (struct class_141b72eb8 *)a1->f0x20_64;
                    } else {
                        v45 = v40;
                    }
                    if (v45 == -1) {
                        v38->f0x28_64 = 0;
                    } else {
                        v38->f0x28_64 = v45 + *(uint64_u *)(v38->f0x18_64 + 152);
                    }
                }
            }
        }
    }
    if ((uint32_t)VCALL(a1, 46)(a1) /* likely */ != 0) {
        sub_14033de80(a1, a2);
    }
    if ((a2->f0x74_32 & 0x1000) == 0) {
        *(uint32_u *)shadow_0 = a1->f0x3c_32;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v46 = (uint64_t)&shadow_0[3];
            v47 = 3;
            do {
                VCALL(a2, 1)(a2, v46, 1) /* likely */;
                v48 = v47 - 1;
                v46 = v46 - 1;
                v47 = v48;
            } while (v47 > -1);
        }
        if (a2->f0x18_32 != 0) {
            v49 = (struct s_1403b6a50_36 *)a1->f0x28_64;
            if (v49 == NULL) {
                v50 = *(uint32_u *)shadow_0;
                sub_1403b7a50(a1, v50);
            } else {
                v51 = (struct s_1403b6a50_37 *)v49->f0x60_64;
                if (v51 == NULL) {
                    v52 = *(uint32_u *)shadow_0;
                    sub_1403b7a50(a1, v52);
                } else if ((v51->f0x128_8 & 8) != 0) {
                    v53 = *(uint32_u *)shadow_0;
                    sub_1403b7a50(a1, v53);
                } else {
                    v54 = a1->f0x30_64;
                    if (v54 != -1) {
                        sub_1403b7a50(a1, v54);
                    }
                }
            }
        }
    }
    v55 = *(uint64_u *)&g_1423de378;
    if (v55 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v55 = *(uint64_u *)&g_1423de378;
    }
    if (a1->f0x50_64 != v55) {
        sub_1403b7260(a1, a2, 0, 0);
    }
    if (a2->f0x20_32 == 0) {
        v56 = (struct s_1403b6a50_32 *)a1->f0x50_64;
        v57 = v56->f0xb0_32;
        v58 = (int32_t)(v56->f0x90_32 - 1 + v57) & (int64_t)(int32_t)-v57;
        return VCALL(a2, 6)(a2, v58) /* likely */;
    }
    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            v56 = (struct s_1403b6a50_32 *)a1->f0x50_64;
            v57 = v56->f0xb0_32;
            v58 = (int32_t)(v56->f0x90_32 - 1 + v57) & (int64_t)(int32_t)-v57;
            return VCALL(a2, 6)(a2, v58) /* likely */;
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 16, 8) /* likely */;
        } else {
            v59 = (void *)a1 + 23;
            v60 = 7;
            do {
                VCALL(a2, 1)(a2, v59, 1) /* likely */;
                v61 = v60 - 1;
                v59 = v59 - 1;
                v60 = v61;
            } while (v60 > -1);
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 8) /* likely */;
        } else {
            v62 = (uint64_t)&shadow_0[7];
            v63 = 7;
            do {
                VCALL(a2, 1)(a2, v62, 1) /* likely */;
                v64 = v63 - 1;
                v62 = v62 - 1;
                v63 = v64;
            } while (v63 > -1);
        }
        a1->f0x10_64 = (a1->f0x10_64 & 0xdfffffffffffffff) | (*(uint64_u *)shadow_0 & 0x2000000000000000);
    }
    v56 = (struct s_1403b6a50_32 *)a1->f0x50_64;
    v57 = v56->f0xb0_32;
    v58 = (int32_t)(v56->f0x90_32 - 1 + v57) & (int64_t)(int32_t)-v57;
    return VCALL(a2, 6)(a2, v58) /* likely */;
}
