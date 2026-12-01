/* sub_140d004a0 @ 0x140d004a0
 * 1761 bytes, 95 blocks, 461 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1d30
 * calls:
 *   0x140d004cb sub_140ce89b0
 *   0x140d004e7 sub_140cfb430
 *   0x140d00508 sub_140cefb40
 *   0x140d00541 sub_140ce89b0
 *   0x140d00549 sub_140cf2130
 *   0x140d00572 (indirect)
 *   0x140d005c7 sub_140d022c0
 *   0x140d005ec sub_14038f5c0
 *   0x140d00656 sub_140492d60
 *   0x140d0075d sub_14036e700
 *   0x140d007e7 sub_14038f5c0
 *   0x140d00856 sub_140492d60
 *   0x140d0095d sub_14036e700
 *   0x140d00a2b sub_140a21100
 *   0x140d00a37 sub_140a23570
 *   0x140d00a5d sub_1403c39d0
 *   0x140d00aa6 sub_140324c10
 *   0x140d00ac7 memcpy (import)
 *   0x140d00ad6 sub_1403c4d50
 *   0x140d00b28 sub_140396550
 *   0x140d00b3f sub_140324820
 * structure: 49 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e013a0 u"SoundThemes[%d] No valid Theme or ThemeClassName(%s) in GFxM..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142500b68 g_142500b68 read|write 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i32@rax sub_140d004a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d004a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d004a0_1) == 12, "");

struct s_140d004a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140d004a0_32 * */
    uint64_t f0x68_64; /* struct s_140d004a0_33 * */
    uint64_t f0x70_64; /* struct s_140d004a0_35 * */
    uint8_t _pad_0x78[176];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[20];
    uint64_t f0x140_64; /* struct s_140d004a0_0 * */
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d004a0_0) == 393, "");

struct s_140cefb40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d004a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* struct s_140d004a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d004a0_32) == 128, "");

struct s_140cf2130_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

struct s_140d004a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d004a0_33) == 76, "");

struct s_140d004a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d004a0_34) == 12, "");

struct s_140d004a0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d004a0_35) == 76, "");

struct s_140d004a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d004a0_36) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d004a0 sub_140d004a0 (1761 bytes)
// likely: the result (heuristic)
int32_t sub_140d004a0(struct s_140d004a0_0 *a1, struct s_140d004a0_1 *a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v23, *v25, *v48, *v50, *v64;
    struct s_140d004a0_32 *v2, *v4, *v9;
    uint32_t v3, v15, v19, v22, v26, v27, v40, v44, v47, v51, v52, v62, v67;
    int32_t v6, v10, v13, v17, v18, v20, v24, v29, v31, v35, v38, v42, v43, v45, v49, v54, v56, v60, v69,
        v74;
    uint64_t v7, v12, v21, v28, v30, v32, v33, v34, v37, v46, v53, v55, v57, v58, v59, v61, v63, v65,
        v66, v68, v70, v71, v72, v73;
    struct s_140d004a0_33 *v11, *v14;
    struct s_140d004a0_34 *v16;
    struct s_140d004a0_35 *v36, *v39;
    struct s_140d004a0_36 *v41;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (sub_140ce89b0() == 0) {
        return 0;
    }
    if (a1->f0x60_64 != 0) {
        sub_140cfb430(a1, 1);
    }
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = (struct s_140d004a0_32 *)sub_140cefb40(*(uint64_u *)&g_14250b8e8, v1, a3);
    a1->f0x60_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x6c_32 = (a1->f0x128_32 >> 5) & 1;
    v3 = (a1->f0x128_32 >> 6) & 1;
    v4 = (struct s_140d004a0_32 *)a1->f0x60_64;
    if (v4 != NULL) {
        v4->f0x68_32 = v3;
        sub_140cf2130(sub_140ce89b0());
    }
    *(ptr_u *)(a1->f0x60_64 + 120) = a1;
    *(uint32_u *)(a1->f0x60_64 + 112) = a1->f0x188_8;
    v5 = *(ptr_u *)(a1->f0x60_64 + 64);
    VCALL(v5, 41)(v5, a1) /* likely */;
    if (a1->f0x140_64 == 0) {
        a1->f0x140_64 = (uint64_t)a1;
    }
    if ((int32_t)a1->f0x170_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)a1->f0x168_64;
            v9 = (struct s_140d004a0_32 *)a1->f0x60_64;
            if (v9 != NULL) {
                sub_140d022c0(v9->f0x40_64, v8 + (int64_t)v6 * 24, *(uint64_u *)(v8 + v7 + 16));
            }
            v10 = v6 + 1;
            v6 = v10;
            v7 = v7 + 24;
        } while (v6 < (int32_t)a1->f0x170_32);
    }
    if (a1->f0x150_32 != 0) {
        v11 = (struct s_140d004a0_33 *)sub_14038f5c0(80) /* likely */;
        shadow_3 = (uint64_t)v11;
        if (v11 != NULL) {
            shadow_3 = (uint64_t)v11;
            v11->f0x0_64 = 0;
            v11->f0x8_64 = 0;
            v11->f0x20_64 = 0;
            v11->f0x28_64 = 0;
            v11->f0x30_64 = 0;
            v11->f0x40_64 = 0;
            v11->f0x48_32 = 0;
        }
        a1->f0x68_64 = (uint64_t)v11;
        if ((int32_t)a1->f0x150_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = (struct s_140d004a0_33 *)a1->f0x68_64;
                v15 = *(uint32_u *)(a1->f0x148_64 + v12);
                sub_140492d60(v14, local_38);
                v16 = *(ptr_u *)local_30;
                if (v16 != NULL) {
                    v16->f0x0_32 = v15;
                    v16->f0x4_32 = 0xffffffff;
                }
                v17 = *(uint32_u *)local_38;
                v18 = v16->f0x0_32;
                if (v14->f0x8_32 - v14->f0x34_32 == 1) {
                    v19 = v17;
                } else {
                    v20 = v14->f0x48_32;
                    if (v20 == 0) {
                        v19 = v17;
                    } else {
                        v21 = v14->f0x40_64;
                        v22 = *(uint32_u *)(((v21 == 0 ? (uint64_t)v14 + 56 : 0) | v21) + ((((int64_t)v20 - 1) & v18) << 2));
                        if (v22 == -1) {
                            v19 = v17;
                        } else {
                            v23 = (void *)v14->f0x0_64;
                            v24 = v22;
                            for (;;) {
                                v25 = v23 + (int64_t)v24 * 12;
                                if (*(uint32_u *)v25 == (uint32_t)v18) break;
                                v26 = *(uint32_u *)(v25 + 4);
                                if (v26 == -1) {
                                    v19 = v17;
                                    goto L_b40;
                                }
                                v24 = v26;
                            }
                            if (v24 == -1) {
                                v19 = v17;
                            } else {
                                *(uint32_u *)v25 = v18;
                                if ((int32_t)v14->f0x34_32 < 1) {
                                    v27 = 0xffffffff;
                                } else {
                                    v27 = v14->f0x30_32;
                                }
                                *(uint32_u *)(v14->f0x0_64 + (int64_t)v17 * 12) = v27;
                                v14->f0x30_32 = v17;
                                v14->f0x34_32 = v14->f0x34_32 + 1;
                                v28 = v14->f0x20_64;
                                if (v17 > -1) {
                                    v29 = v17;
                                } else {
                                    v29 = v17 + 31;
                                }
                                v30 = ((v28 == 0 ? (uint64_t)v14 + 16 : 0) | v28) + ((int64_t)(v29 >> 5) << 2);
                                *(uint32_u *)v30 = *(uint32_u *)v30 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                                v19 = v24;
                            }
                            if (v24 != -1) goto continue_b43;
                        }
                    }
                }
            L_b40:
                if ((uint32_t)sub_14036e700(v14, v14->f0x8_32 - v14->f0x34_32, 0) == 0) {
                    v31 = (v14->f0x48_32 - 1) & v18;
                    v16->f0x8_32 = v31;
                    v32 = (uint64_t)v14 + 56;
                    v33 = v14->f0x40_64;
                    v16->f0x4_32 = *(uint32_u *)(((v33 == 0 ? v32 : 0) | v33) + ((((int64_t)(int32_t)v14->f0x48_32 - 1) & v31) << 2));
                    v34 = v14->f0x40_64;
                    *(uint32_u *)(((v34 == 0 ? v32 : 0) | v34) + ((((int64_t)(int32_t)v14->f0x48_32 - 1) & v31) << 2)) = v19;
                }
            continue_b43:
                v35 = v13 + 1;
                v12 = v12 + 8;
                v13 = v35;
            } while (v13 < (int32_t)a1->f0x150_32);
        }
    }
    if (a1->f0x160_32 != 0) {
        v36 = (struct s_140d004a0_35 *)sub_14038f5c0(80) /* likely */;
        shadow_3 = (uint64_t)v36;
        if (v36 != NULL) {
            shadow_3 = (uint64_t)v36;
            v36->f0x0_64 = 0;
            v36->f0x8_64 = 0;
            v36->f0x20_64 = 0;
            v36->f0x28_64 = 0;
            v36->f0x30_64 = 0;
            v36->f0x40_64 = 0;
            v36->f0x48_32 = 0;
        }
        a1->f0x70_64 = (uint64_t)v36;
        if ((int32_t)a1->f0x160_32 >= 1) {
            v37 = 0;
            v38 = 0;
            do {
                v39 = (struct s_140d004a0_35 *)a1->f0x70_64;
                v40 = *(uint32_u *)(a1->f0x158_64 + v37);
                sub_140492d60(v39, local_38);
                v41 = *(ptr_u *)local_30;
                if (v41 != NULL) {
                    v41->f0x0_32 = v40;
                    v41->f0x4_32 = 0xffffffff;
                }
                v42 = *(uint32_u *)local_38;
                v43 = v41->f0x0_32;
                if (v39->f0x8_32 - v39->f0x34_32 == 1) {
                    v44 = v42;
                } else {
                    v45 = v39->f0x48_32;
                    if (v45 == 0) {
                        v44 = v42;
                    } else {
                        v46 = v39->f0x40_64;
                        v47 = *(uint32_u *)(((v46 == 0 ? (uint64_t)v39 + 56 : 0) | v46) + ((((int64_t)v45 - 1) & v43) << 2));
                        if (v47 == -1) {
                            v44 = v42;
                        } else {
                            v48 = (void *)v39->f0x0_64;
                            v49 = v47;
                            for (;;) {
                                v50 = v48 + (int64_t)v49 * 12;
                                if (*(uint32_u *)v50 == (uint32_t)v43) break;
                                v51 = *(uint32_u *)(v50 + 4);
                                if (v51 == -1) {
                                    v44 = v42;
                                    goto L_b68;
                                }
                                v49 = v51;
                            }
                            if (v49 == -1) {
                                v44 = v42;
                            } else {
                                *(uint32_u *)v50 = v43;
                                if ((int32_t)v39->f0x34_32 < 1) {
                                    v52 = 0xffffffff;
                                } else {
                                    v52 = v39->f0x30_32;
                                }
                                *(uint32_u *)(v39->f0x0_64 + (int64_t)v42 * 12) = v52;
                                v39->f0x30_32 = v42;
                                v39->f0x34_32 = v39->f0x34_32 + 1;
                                v53 = v39->f0x20_64;
                                if (v42 > -1) {
                                    v54 = v42;
                                } else {
                                    v54 = v42 + 31;
                                }
                                v55 = ((v53 == 0 ? (uint64_t)v39 + 16 : 0) | v53) + ((int64_t)(v54 >> 5) << 2);
                                *(uint32_u *)v55 = *(uint32_u *)v55 & ~shl32(1, (uint8_t)((uint32_t)v42 & 0x1f));
                                v44 = v49;
                            }
                            if (v49 != -1) goto continue_b71;
                        }
                    }
                }
            L_b68:
                if ((uint32_t)sub_14036e700(v39, v39->f0x8_32 - v39->f0x34_32, 0) == 0) {
                    v56 = (v39->f0x48_32 - 1) & v43;
                    v41->f0x8_32 = v56;
                    v57 = (uint64_t)v39 + 56;
                    v58 = v39->f0x40_64;
                    v41->f0x4_32 = *(uint32_u *)(((v58 == 0 ? v57 : 0) | v58) + ((((int64_t)(int32_t)v39->f0x48_32 - 1) & v56) << 2));
                    v59 = v39->f0x40_64;
                    *(uint32_u *)(((v59 == 0 ? v57 : 0) | v59) + ((((int64_t)(int32_t)v39->f0x48_32 - 1) & v56) << 2)) = v44;
                }
            continue_b71:
                v60 = v38 + 1;
                v37 = v37 + 8;
                v38 = v60;
            } while (v38 < (int32_t)a1->f0x160_32);
        }
    }
    if ((int32_t)a1->f0x180_32 < 1) {
        return 1;
    }
    v61 = 0;
    v62 = 0;
    do {
        v63 = v61 + a1->f0x178_64;
        if (*(uint64_u *)(v63 + 8) != 0) goto continue_b91;
        if (*(uint32_u *)(v63 + 24) == 0) {
            v64 = (void *)&g_141a682c0;
        } else {
            v64 = *(ptr_u *)(v63 + 16);
        }
        v65 = *(uint64_u *)&g_142500b68;
        if (v65 == 0) {
            *(uint64_u *)&g_142500b68 = sub_140a21100(u"Engine");
            sub_140a23570();
            v65 = *(uint64_u *)&g_142500b68;
        }
        v66 = sub_1403c39d0(v65, 0, v64, 0, 0, 0, 1) /* likely */;
        *(uint64_u *)(v61 + a1->f0x178_64 + 8) = v66;
        if (*(uint64_u *)(v61 + a1->f0x178_64 + 8) != 0) goto continue_b91;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, local_38);
            v67 = *(uint32_u *)local_30;
        } else {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v68 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_38 = v68;
            v69 = *(uint32_u *)local_30;
            if (v69 == 0) {
                v67 = v69;
            } else {
                memcpy(v68, u"<uninitialized>", (int64_t)v69 << 1) /* likely */;
                v67 = *(uint32_u *)local_30;
            }
        }
        v70 = v67 != 0 ? *(uint64_u *)local_38 : (uint64_t)&g_141a682c0;
        v71 = v61 + a1->f0x178_64;
        if (*(uint32_u *)(v71 + 24) == 0) {
            v72 = (uint64_t)&g_141a682c0;
        } else {
            v72 = *(uint64_u *)(v71 + 16);
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"SoundThemes[%d] No valid Theme or ThemeClassName(%s) in GFxMovie %s", v62, v72, v70) /* likely */;
        *(uint64_u *)local_30 = 0;
        v73 = *(uint64_u *)local_38;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            *(uint64_u *)local_38 = 0;
        }
    continue_b91:
        v74 = v62 + 1;
        v61 = v61 + 32;
        v62 = v74;
    } while ((int32_t)v62 < (int32_t)a1->f0x180_32);
    return 1;
}
