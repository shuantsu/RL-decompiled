/* sub_1416c4990 @ 0x1416c4990
 * 6247 bytes, 322 blocks, 1330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c4a59 (indirect)
 *   0x1416c4a8e sub_1416c81c0
 *   0x1416c4ac2 sub_1416c7ff0
 *   0x1416c4b3e (indirect)
 *   0x1416c4b50 sub_1416c7d00
 *   0x1416c4b82 sub_1416c7320
 *   0x1416c4bb6 (indirect)
 *   0x1416c4bde sub_1416c7ff0
 *   0x1416c4bf2 sub_1416c77a0
 *   0x1416c4c1f (indirect)
 *   0x1416c4c62 sub_1416c7ff0
 *   0x1416c4c76 sub_1416c77a0
 *   0x1416c4ccb (indirect)
 *   0x1416c4cd8 sub_1416c7d00
 *   0x1416c4d37 sub_1416c7320
 *   0x1416c4d7d (indirect)
 *   0x1416c4dad (indirect)
 *   0x1416c4de5 (indirect)
 *   0x1416c4df9 sub_1416c6ce0
 *   0x1416c4e25 sub_1416c6730
 *   0x1416c4f09 sub_1416c7ca0
 *   0x1416c4f28 sub_1416c7c00
 *   0x1416c4f81 sub_1416c3840
 *   0x1416c4fdd sub_1416c7e20
 *   0x1416c5012 sub_1416c7e20
 *   0x1416c5085 (indirect)
 *   0x1416c5092 sub_1416c7d00
 *   0x1416c50da sub_1416c8c00
 *   0x1416c511f sub_1416c3840
 *   0x1416c517c sub_1416c7e20
 *   0x1416c51b1 sub_1416c7e20
 *   0x1416c5227 sub_1416c9640
 *   0x1416c52ba (indirect)
 *   0x1416c530f sub_1416c7ff0
 *   0x1416c536e (indirect)
 *   0x1416c5395 sub_1416c7320
 *   0x1416c53e7 sub_1416c7ff0
 *   0x1416c548a (indirect)
 *   0x1416c54c1 sub_1416c7ff0
 *   0x1416c552d (indirect)
 *   0x1416c558b (indirect)
 *   0x1416c55a0 (indirect)
 *   0x1416c55d0 sub_1416c7ff0
 *   0x1416c55f0 sub_1416c7320
 *   0x1416c56a0 sub_1416c7ff0
 *   0x1416c56c4 sub_1416c7320
 *   0x1416c576d sub_1416c7ff0
 *   0x1416c57a3 (indirect)
 *   0x1416c57d9 sub_1416c7ff0
 *   0x1416c57ed sub_1416c77a0
 *   0x1416c583c sub_1416c7ff0
 *   0x1416c5872 (indirect)
 *   0x1416c5882 sub_1416c7d00
 *   0x1416c58bc sub_1416c85f0
 *   0x1416c58e3 sub_1416c4860
 *   0x1416c5933 (indirect)
 *   0x1416c595c (indirect)
 *   0x1416c5980 (indirect)
 *   0x1416c59b4 sub_1416c7610
 *   0x1416c5b0f (indirect)
 *   0x1416c5b3a sub_1416c7ff0
 *   0x1416c5b5b sub_1416c7320
 *   0x1416c5bcc sub_1416c8040
 *   0x1416c5c15 (indirect)
 *   0x1416c5c4b (indirect)
 *   0x1416c5cac sub_1416c6ce0
 *   0x1416c5cf2 (indirect)
 *   0x1416c5d34 (indirect)
 *   0x1416c5dcc sub_1416c7610
 *   0x1416c5e07 sub_1416c6ce0
 *   0x1416c5ed3 sub_1416c3550
 *   0x1416c5ef9 (indirect)
 *   0x1416c5f20 sub_1416c86d0
 *   0x1416c5f3c sub_1416c8540
 *   0x1416c5fa7 sub_1416c85f0
 *   0x1416c5fdd (indirect)
 *   0x1416c606b (indirect)
 *   0x1416c610d sub_1416c7320
 *   0x1416c614a (indirect)
 *   0x1416c617a (indirect)
 *   0x1416c61aa sub_1416c37e0
 * structure: 183 ifs, 1 switches, 2 loops, 96 gotos, 18 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ce64 "CDATA"
 *   0x14205ce6c "ID"
 *   0x14205ce70 "IDREF"
 *   0x14205ce78 "IDREFS"
 *   0x14205ce80 "ENTITY"
 *   0x14205ce88 "ENTITIES"
 *   0x14205ce98 "NMTOKEN"
 *   0x14205cea0 "NMTOKENS"
 *   0x14205ceb0 "NOTATION("
 * globals:
 *   0x14205ce60 g_14205ce60 addr|arg|stored
 *   0x14205ce94 g_14205ce94 addr
 *   0x14205ceac g_14205ceac addr
 * interface:
 *   signature: i64@rax sub_1416c4990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c4990_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[120];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[16];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[8];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[8];
            uint64_t f0x120_64; /* struct s_1416c4990_1 * */
            uint8_t _pad_0x128[208];
            uint64_t f0x1f8_64;
            uint32_t f0x200_32;
            uint8_t _pad_0x204[8];
            uint32_t f0x20c_32;
            uint8_t _pad_0x210[8];
            uint64_t f0x218_64; /* pointer */
            uint8_t _pad_0x220[32];
            uint64_t f0x240_64; /* struct s_1416c4990_33 * */
            uint8_t _pad_0x248[16];
            uint64_t f0x258_64; /* struct s_1416c4990_34 * */
            uint64_t f0x260_64;
            uint64_t f0x268_64; /* pointer */
            uint64_t f0x270_64; /* pointer */
            uint64_t f0x278_64; /* pointer */
            uint64_t f0x280_64;
            uint64_t f0x288_64; /* pointer */
            uint64_t f0x290_64; /* struct s_1416c4990_36 * */
            uint64_t f0x298_64; /* pointer */
            uint8_t f0x2a0_8;
            uint8_t f0x2a1_8;
            uint8_t _pad_0x2a2[6];
            uint64_t f0x2a8_64; /* struct s_1416c4990_32 * */
            uint64_t f0x2b0_64;
            uint8_t _pad_0x2b8[96];
            uint64_t f0x318_64;
            uint64_t f0x320_64; /* pointer */
            uint64_t f0x328_64;
            uint8_t _pad_0x330[56];
            uint64_t f0x368_64; /* pointer */
            uint32_t f0x370_32;
            uint8_t _pad_0x374[4];
            uint64_t f0x378_64;
            uint32_t f0x380_32;
            uint8_t _pad_0x384[4];
            uint8_t f0x388_8;
            uint8_t f0x389_8;
            uint8_t _pad_0x38a[2];
            uint32_t f0x38c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[672];
            uint16_t f0x2a0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_0) == 912, "");

struct s_1416c4990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_1) == 140, "");

struct s_1416c4990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[184];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[32];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[12];
            uint8_t f0x100_8;
            uint8_t f0x101_8;
            uint8_t f0x102_8;
            uint8_t f0x103_8;
            uint8_t _pad_0x104[60];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[7];
            uint64_t f0x148_64; /* pointer */
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint64_t f0x160_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad1_0xf8[100];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_32) == 360, "");

struct s_1416c4990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_33) == 37, "");

struct s_1416c4990_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_34) == 59, "");

struct s_1416c4990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_35) == 48, "");

struct s_1416c4990_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_36) == 8, "");

struct s_1416c4990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_37) == 59, "");

struct s_1416c4990_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_38) == 32, "");

struct s_1416c35e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416c4990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4990_39) == 48, "");

// 0x1416c4990 sub_1416c4990 (6247 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c4990(struct s_1416c4990_0 *a1, struct s_1416c4990_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *r14; // = r14 at entry
    struct s_1416c4990_32 *v1;
    struct s_1416c4990_33 *v2;
    void *v3, *v18, *v25, *v52, *v55, *v56, *v58, *v63, *v68, *v80, *v81, *v84, *v98, *v101, *v105;
    uint32_t v4, v8, v9, v69, v72, v77, v78, v83, v94, v99, v100;
    uint64_t v5, v6, v10, v13, v14, v15, v17, v19, v20, v21, v23, v24, v26, v27, v30, v31, v32, v35, v38,
        v39, v41, v44, v48, v49, v50, v51, v53, v54, v57, v60, v61, v62, v65, v66, v70, v71, v73, v74,
        v75, v82, v85, v88, v89, v90, v91, v92, v93, v96, v97, v104, v106, v107;
    struct s_1416c4990_1 *v7;
    uint8_t v11, v28, v34, v37, v59, v64, v79;
    struct s_1416c4990_39 *v12;
    bool v16, v47, v87, v102;
    struct s_1416c4990_34 *v22, *v33, *v36, *v40, *v42, *v43, *v45, *v46, *v108;
    struct s_1416c4990_35 *v29;
    struct s_1416c4990_38 *v67;
    int32_t v76, v95;
    struct s_1416c4990_37 *v86;
    struct s_1416c35e0_2 *v103;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_1416c4990_32 *)a1->f0x2a8_64;
    if ((uint64_t)a2 != a1->f0x120_64) {
        v2 = (struct s_1416c4990_33 *)a1->f0x240_64;
        v3 = (void *)v2 + 8;
    } else {
        v3 = (void *)a1 + 560;
        v2 = (void *)a1 + 552;
    }
    v4 = a5;
    shadow_0 = (uint64_t)v3;
    shadow_1 = (uint64_t)v2;
    for (;;) {
        v2->f0x0_64 = a3;
        v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        *(uint64_u *)v3 = a6;
        if ((int32_t)v4 <= 0) {
            if (a8 != 0 && v4 != 0) {
                *(uint64_u *)a7 = a3;
                return 0;
            }
            if (v4 == -15) {
                v4 = 15;
                goto L_b14;
            }
            if (v4 != -4) {
                if (v4 == -2) {
                    v6 = 6;
                    break;
                }
                if (v4 == -1) {
                    v6 = 5;
                    break;
                }
                if (v4 == 0) {
                    v2->f0x0_64 = a6;
                    v6 = 4;
                    break;
                }
                a6 = a4;
                v4 = -v4;
                goto L_b14;
            }
            v7 = (struct s_1416c4990_1 *)a1->f0x120_64;
            if (a2 != v7 && *(uint8_t *)(a1->f0x240_64 + 36) == 0) {
                *(uint64_u *)a7 = a3;
                return 0;
            }
            if (a1->f0x388_8 == 0 && a2 == v7) {
                v6 = 3;
                break;
            }
            if ((uint32_t)((fn_t)a1->f0x1f8_64)((void *)a1 + 504, 0xfffffffc, a4, a4, a2) /* likely */ == -1) {
                v6 = 29;
                break;
            }
            *(uint64_u *)a7 = a3;
            return 0;
        }
    L_b14:
        v8 = (uint32_t)((fn_t)a1->f0x1f8_64)((void *)a1 + 504, v4, a3, a6, a2) /* likely */;
        v9 = v8 + 1;
        if (v9 <= 61) {
            switch ((int64_t)(int32_t)v9) {
            case 0:
                if (v4 == 12) {
                    return 17;
                }
                return v4 != 28 ? (uint32_t)2 : 10;
            case 1:
                v5 = ((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(v4 != 14);
                goto L_b278;
            case 2:
                v10 = 0;
                goto L_b17;
            case 3:
                if (a1->f0x389_8 != 0) {
                    v11 = v1->f0x101_8;
                    v1->f0x101_8 = 1;
                    if (a1->f0x38c_32 != 0) {
                        if (a1->f0xe0_64 != 0) {
                            v12 = (struct s_1416c4990_39 *)sub_1416c7320(a1, (void *)v1 + 264, &g_14205ce60, 64);
                            if (v12 == NULL) {
                                return 1;
                            }
                            v12->f0x20_64 = a1->f0x2b0_64;
                            v1->f0x103_8 = 0;
                            if ((uint32_t)((fn_t)a1->f0xe0_64)(a1->f0xe8_64, 0, v12->f0x20_64, v12->f0x18_64, v12->f0x28_64) /* likely */ == 0) {
                                return 21;
                            }
                            if (v1->f0x103_8 == 0) {
                                v1->f0x101_8 = v11;
                            } else if (v1->f0x102_8 == 0) {
                                v13 = a1->f0xd8_64;
                                if (v13 != 0) {
                                    if ((uint32_t)((fn_t)v13)(a1->f0x8_64) /* likely */ == 0) {
                                        return 22;
                                    }
                                }
                            }
                        }
                    }
                }
                v14 = a7;
                v15 = shadow_3;
                a1->f0x218_64 = (uint64_t)sub_1416c37e0;
                v6 = sub_1416c37e0(a1, a3, v15, v14) /* likely */;
                return v6;
            case 4:
                v16 = a1->f0xa8_64 == 0;
                v5 = ((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)v16;
                goto L_b278;
            case 5:
                if (a1->f0xa8_64 == 0) {
                    a1->f0x268_64 = 0;
                    goto L_b278;
                }
                v17 = sub_1416c7ff0((void *)a1 + 776, a2, a3, a6);
                a1->f0x260_64 = v17;
                if (v17 == 0) {
                    return 1;
                }
                a1->f0x328_64 = a1->f0x320_64;
                a1->f0x270_64 = 0;
                a1->f0x268_64 = 0;
                v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                goto L_b278;
            case 6:
                a1->f0x389_8 = 0;
                v1->f0x101_8 = 1;
                if (a1->f0xa8_64 == 0) {
                    a1->f0x268_64 = (uint64_t)&g_14205ce60;
                    v18 = (void *)&g_14205ce60;
                } else {
                    v19 = (int32_t)a2->f0x88_32;
                    v20 = sub_1416c7ff0((void *)a1 + 776, a2, v19 + a3, a6 - v19);
                    a1->f0x268_64 = v20;
                    if (v20 == 0) {
                        return 1;
                    }
                    a1->f0x328_64 = a1->f0x320_64;
                    v18 = (void *)&g_14205ce60;
                    v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                }
                if (v1->f0x102_8 == 0 && a1->f0x38c_32 == 0) {
                    v21 = a1->f0xd8_64;
                    if (v21 != 0) {
                        if ((uint32_t)((fn_t)v21)(a1->f0x8_64) /* likely */ == 0) {
                            return 22;
                        }
                    }
                }
                if (a1->f0x258_64 != 0) goto L_b128;
                v22 = (struct s_1416c4990_34 *)sub_1416c7320(a1, (void *)v1 + 264, v18, 64);
                a1->f0x258_64 = (uint64_t)v22;
                if (v22 == NULL) {
                    return 1;
                }
                v22->f0x28_64 = 0;
                goto L_b128;
            case 7:
                a1->f0x389_8 = 0;
                v23 = sub_1416c7320(a1, (void *)v1 + 264, &g_14205ce60, 64);
                a1->f0x258_64 = v23;
                if (v23 == 0) {
                    return 1;
                }
                v1->f0x101_8 = 1;
                if (a1->f0xa8_64 == 0) goto L_b31;
                if ((uint32_t)((fn_t)a2->f0x70_64)(a2, a3, a6, shadow_1) /* likely */ == 0) {
                    return 32;
                }
                v24 = (int32_t)a2->f0x88_32;
                v25 = (void *)sub_1416c7ff0((void *)a1 + 776, a2, v24 + a3, a6 - v24);
                if (v25 == NULL) {
                    return 1;
                }
                sub_1416c77a0(v25);
                a1->f0x328_64 = a1->f0x320_64;
                a1->f0x270_64 = (uint64_t)v25;
                v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                goto L_b32;
            case 8:
                v26 = a1->f0xa8_64;
                if (v26 != 0) {
                    ((fn_t)v26)(a1->f0x8_64, a1->f0x260_64, a1->f0x268_64, a1->f0x270_64, 1) /* likely */;
                    a1->f0x260_64 = 0;
                    sub_1416c7d00((void *)a1 + 776);
                    goto L_b283;
                }
                break;
            case 9:
                v27 = a1->f0x260_64;
                if (v27 != 0) {
                    ((fn_t)a1->f0xa8_64)(a1->f0x8_64, v27, a1->f0x268_64, a1->f0x270_64, 0) /* likely */;
                    sub_1416c7d00((void *)a1 + 776);
                    v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                }
                if (a1->f0x268_64 != 0 || a1->f0x389_8 != 0) {
                    v28 = v1->f0x101_8;
                    v1->f0x101_8 = 1;
                    if (a1->f0x38c_32 != 0) {
                        if (a1->f0xe0_64 != 0) {
                            v29 = (struct s_1416c4990_35 *)sub_1416c7320(a1, (void *)v1 + 264, &g_14205ce60, 64);
                            if (v29 == NULL) {
                                return 1;
                            }
                            if (a1->f0x389_8 != 0) {
                                v29->f0x20_64 = a1->f0x2b0_64;
                            }
                            v1->f0x103_8 = 0;
                            if ((uint32_t)((fn_t)a1->f0xe0_64)(a1->f0xe8_64, 0, v29->f0x20_64, v29->f0x18_64, v29->f0x28_64) /* likely */ == 0) {
                                return 21;
                            }
                            if (v1->f0x103_8 == 0) {
                                if (a1->f0x268_64 == 0) {
                                    v1->f0x101_8 = v28;
                                }
                            } else if (v1->f0x102_8 == 0) {
                                v30 = a1->f0xd8_64;
                                if (v30 != 0) {
                                    if ((uint32_t)((fn_t)v30)(a1->f0x8_64) /* likely */ == 0) {
                                        return 22;
                                    }
                                }
                            }
                        }
                    }
                    a1->f0x389_8 = 0;
                }
                v31 = a1->f0xb0_64;
                if (v31 == 0) goto L_b278;
                ((fn_t)v31)(a1->f0x8_64) /* likely */;
                goto L_b283;
            case 10:
                if ((uint32_t)((fn_t)a2->f0x60_64)(a2, a3, a6) /* likely */ == 0) {
                    if (v1->f0x100_8 == 0) goto L_b149;
                    v32 = sub_1416c7ff0((void *)v1 + 160, a2, a3, a6);
                    if (v32 == 0) {
                        return 1;
                    }
                    v33 = (struct s_1416c4990_34 *)sub_1416c7320(a1, v1, v32, 64);
                    a1->f0x258_64 = (uint64_t)v33;
                    if (v33 == NULL) {
                        return 1;
                    }
                    if (v33->f0x0_64 != v32) goto L_b149;
                    v1->f0xc0_64 = v1->f0xb8_64;
                    *(uint64_u *)(a1->f0x258_64 + 40) = 0;
                    *(uint8_t *)(a1->f0x258_64 + 57) = 0;
                    if (a1->f0x378_64 != 0) {
                        v34 = 0;
                    } else if (a1->f0x240_64 == 0) {
                        v34 = 1;
                    } else {
                        v34 = 0;
                    }
                    *(uint8_t *)(a1->f0x258_64 + 58) = v34;
                    if (a1->f0x110_64 != 0) {
                        v5 = 0;
                        goto L_b283;
                    }
                    v5 = 0;
                } else {
                    a1->f0x258_64 = 0;
                }
                break;
            case 11:
                if (v1->f0x100_8 == 0) goto L_b149;
                v35 = sub_1416c7ff0((void *)v1 + 160, a2, a3, a6);
                if (v35 == 0) {
                    return 1;
                }
                v36 = (struct s_1416c4990_34 *)sub_1416c7320(a1, (void *)v1 + 264, v35, 64);
                a1->f0x258_64 = (uint64_t)v36;
                if (v36 == NULL) {
                    return 1;
                }
                if (v36->f0x0_64 != v35) goto L_b149;
                v1->f0xc0_64 = v1->f0xb8_64;
                *(uint64_u *)(a1->f0x258_64 + 40) = 0;
                *(uint8_t *)(a1->f0x258_64 + 57) = 1;
                if (a1->f0x378_64 != 0) {
                    v37 = 0;
                } else if (a1->f0x240_64 == 0) {
                    v37 = 1;
                } else {
                    v37 = 0;
                }
                *(uint8_t *)(a1->f0x258_64 + 58) = v37;
                if (a1->f0x110_64 != 0) {
                    v5 = 0;
                    goto L_b283;
                }
                v5 = 0;
                break;
            case 12:
                if (v1->f0x100_8 != 0 && a1->f0x110_64 != 0) goto L_b283;
                break;
            case 13:
                if (v1->f0x100_8 != 0) {
                    v38 = (int32_t)a2->f0x88_32;
                    v39 = sub_1416c9640(a1, a2, v38 + a3, a6 - v38);
                    v40 = (struct s_1416c4990_34 *)a1->f0x258_64;
                    v41 = v1->f0xf0_64;
                    if (v40 == NULL) {
                        v1->f0xe8_64 = v41;
                    } else {
                        v40->f0x8_64 = v41;
                        *(uint32_u *)(a1->f0x258_64 + 16) = v1->f0xe8_32 - v1->f0xf0_32;
                        v1->f0xf0_64 = v1->f0xe8_64;
                        if (a1->f0x110_64 != 0) {
                            *(uint64_u *)shadow_0 = a3;
                            v42 = (struct s_1416c4990_34 *)a1->f0x258_64;
                            ((fn_t)a1->f0x110_64)(a1->f0x8_64, v42->f0x0_64, v42->f0x39_8, v42->f0x8_64, v42->f0x10_32, a1->f0x2b0_64, 0, 0, 0) /* likely */;
                            v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                        }
                    }
                    if ((uint32_t)v39 == 0) goto L_b278;
                    return (uint32_t)v39;
                }
                break;
            case 14:
                goto L_b128;
            case 15:
                goto L_b31;
            case 16:
                if (v1->f0x100_8 != 0) {
                    if (a1->f0x258_64 != 0) {
                        if (a1->f0x110_64 != 0) {
                            *(uint64_u *)shadow_0 = a3;
                            v43 = (struct s_1416c4990_34 *)a1->f0x258_64;
                            ((fn_t)a1->f0x110_64)(a1->f0x8_64, v43->f0x0_64, v43->f0x39_8, 0, 0, v43->f0x20_64, v43->f0x18_64, v43->f0x28_64, 0) /* likely */;
                            v5 = 0;
                            goto L_b283;
                        }
                    }
                }
                break;
            case 17:
                if (v1->f0x100_8 != 0) {
                    if (a1->f0x258_64 != 0) {
                        v44 = sub_1416c7ff0((void *)v1 + 160, a2, a3, a6);
                        *(uint64_u *)(a1->f0x258_64 + 48) = v44;
                        if (*(uint64_u *)(a1->f0x258_64 + 48) == 0) {
                            return 1;
                        }
                        v1->f0xc0_64 = v1->f0xb8_64;
                        if (a1->f0xb8_64 != 0) {
                            *(uint64_u *)shadow_0 = a3;
                            v45 = (struct s_1416c4990_34 *)a1->f0x258_64;
                            ((fn_t)a1->f0xb8_64)(a1->f0x8_64, v45->f0x0_64, v45->f0x20_64, v45->f0x18_64, v45->f0x28_64, v45->f0x30_64) /* likely */;
                            goto L_b283;
                        }
                        if (a1->f0x110_64 != 0) {
                            *(uint64_u *)shadow_0 = a3;
                            v46 = (struct s_1416c4990_34 *)a1->f0x258_64;
                            ((fn_t)a1->f0x110_64)(a1->f0x8_64, v46->f0x0_64, 0, 0, 0, v46->f0x20_64, v46->f0x18_64, v46->f0x28_64, v46->f0x30_64) /* likely */;
                            goto L_b283;
                        }
                    }
                }
                break;
            case 18:
                v47 = a1->f0xc0_64 == 0;
                v5 = ((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)v47;
                goto L_b278;
            case 19:
                a1->f0x288_64 = 0;
                a1->f0x280_64 = 0;
                if (a1->f0xc0_64 != 0) {
                    v48 = sub_1416c7ff0((void *)a1 + 776, a2, a3, a6);
                    a1->f0x280_64 = v48;
                    if (v48 == 0) {
                        return 1;
                    }
                    a1->f0x328_64 = a1->f0x320_64;
                    goto L_b283;
                }
                break;
            case 20:
                if (a1->f0x280_64 == 0) {
                    sub_1416c7d00((void *)a1 + 776);
                    goto L_b278;
                }
                if (a1->f0xc0_64 == 0) {
                    sub_1416c7d00((void *)a1 + 776);
                    goto L_b278;
                }
                v49 = (int32_t)a2->f0x88_32;
                v50 = sub_1416c7ff0((void *)a1 + 776, a2, v49 + a3, a6 - v49);
                if (v50 != 0) goto L_b174;
                return 1;
            case 21:
                if (a1->f0x288_64 == 0) {
                    sub_1416c7d00((void *)a1 + 776);
                    goto L_b278;
                }
                if (a1->f0xc0_64 == 0) {
                    sub_1416c7d00((void *)a1 + 776);
                    goto L_b278;
                }
                v50 = 0;
                goto L_b174;
            case 22:
                if ((uint32_t)((fn_t)a2->f0x70_64)(a2, a3, a6, shadow_1) /* likely */ == 0) {
                    return 32;
                }
                if (a1->f0x280_64 != 0) {
                    v51 = (int32_t)a2->f0x88_32;
                    v52 = (void *)sub_1416c7ff0((void *)a1 + 776, a2, v51 + a3, a6 - v51);
                    if (v52 == NULL) {
                        return 1;
                    }
                    sub_1416c77a0(v52);
                    a1->f0x328_64 = a1->f0x320_64;
                    a1->f0x288_64 = (uint64_t)v52;
                    goto L_b283;
                }
                break;
            case 23:
                v53 = sub_1416c6730(a1, a2, a3, a6);
                a1->f0x298_64 = v53;
                if (v53 == 0) {
                    return 1;
                }
                a1->f0x2a0_16 = 0;
                v54 = 0;
                goto L_b70;
            case 24:
                a1->f0x2a0_8 = 1;
                v54 = (uint64_t)"CDATA";
                goto L_b70;
            case 25:
                a1->f0x2a1_8 = 1;
                v54 = (uint64_t)"ID";
                goto L_b70;
            case 26:
                v54 = (uint64_t)"IDREF";
                goto L_b70;
            case 27:
                v54 = (uint64_t)"IDREFS";
                goto L_b70;
            case 28:
                v54 = (uint64_t)"ENTITY";
                goto L_b70;
            case 29:
                v54 = (uint64_t)"ENTITIES";
                goto L_b70;
            case 30:
                v54 = (uint64_t)"NMTOKEN";
                goto L_b70;
            case 31:
                v54 = (uint64_t)"NMTOKENS";
                goto L_b70;
            case 32: case 33:
                if (v1->f0x100_8 != 0) {
                    if (a1->f0x108_64 != 0) {
                        if (a1->f0x278_64 == 0) {
                            v55 = v8 == 32 ? (void *)"NOTATION(" : (void *)&g_14205ceac;
                        } else {
                            v55 = (void *)&g_14205ce94;
                        }
                        v56 = (void *)a1 + 776;
                        if (sub_1416c7ca0(v56, v55) == 0) {
                            return 1;
                        }
                        if (sub_1416c7c00(v56, a2, a3, a6) == 0) {
                            return 1;
                        }
                        a1->f0x278_64 = a1->f0x328_64;
                        goto L_b283;
                    }
                }
                break;
            case 34:
                goto L_b71;
            case 35:
                v57 = sub_1416c6ce0(a1, a2, a3, a6);
                a1->f0x290_64 = v57;
                if (v57 != 0) goto L_b71;
                return 1;
            case 36: case 37:
                if (v1->f0x100_8 != 0) {
                    if ((uint32_t)sub_1416c3840(a1->f0x290_64, a1->f0x298_64, a1->f0x2a0_8, a1->f0x2a1_8, 0, a1) == 0) {
                        return 1;
                    }
                    if (a1->f0x108_64 == 0) {
                        v5 = 0;
                    } else {
                        v58 = (void *)a1->f0x278_64;
                        if (v58 != NULL) {
                            v59 = *(uint8_t *)v58;
                            if (v59 == 40 || (v59 == 78 && *(uint8_t *)(v58 + 1) == 79)) {
                                if (a1->f0x320_64 == a1->f0x318_64) {
                                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                        return 1;
                                    }
                                }
                                *(uint8_t *)a1->f0x320_64 = 41;
                                a1->f0x320_64 = a1->f0x320_64 + 1;
                                if (a1->f0x320_64 == a1->f0x318_64) {
                                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                        return 1;
                                    }
                                }
                                *(uint8_t *)a1->f0x320_64 = 0;
                                v60 = a1->f0x328_64;
                                a1->f0x320_64 = a1->f0x320_64 + 1;
                                a1->f0x328_64 = a1->f0x320_64;
                                a1->f0x278_64 = v60;
                            }
                            local_60 = v8 == 36;
                            local_68 = 0;
                            v5 = 0;
                            goto L_b95;
                        }
                        v5 = 0;
                    }
                }
                break;
            case 38: case 39:
                if (v1->f0x100_8 != 0) {
                    v61 = (int32_t)a2->f0x88_32;
                    v6 = sub_1416c8c00(a1, a2, a1->f0x2a0_8, v61 + a3, a6 - v61, (void *)v1 + 160);
                    if ((uint32_t)v6 != 0) {
                        return v6;
                    }
                    v62 = v1->f0xc0_64;
                    v1->f0xc0_64 = v1->f0xb8_64;
                    if ((uint32_t)sub_1416c3840(a1->f0x290_64, a1->f0x298_64, a1->f0x2a0_8, 0, v62, a1) == 0) {
                        return 1;
                    }
                    if (a1->f0x108_64 != 0) {
                        v63 = (void *)a1->f0x278_64;
                        if (v63 != NULL) {
                            v64 = *(uint8_t *)v63;
                            if (v64 == 40 || (v64 == 78 && *(uint8_t *)(v63 + 1) == 79)) {
                                if (a1->f0x320_64 == a1->f0x318_64) {
                                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                        return 1;
                                    }
                                }
                                *(uint8_t *)a1->f0x320_64 = 41;
                                a1->f0x320_64 = a1->f0x320_64 + 1;
                                if (a1->f0x320_64 == a1->f0x318_64) {
                                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                        return 1;
                                    }
                                }
                                *(uint8_t *)a1->f0x320_64 = 0;
                                v65 = a1->f0x328_64;
                                a1->f0x320_64 = a1->f0x320_64 + 1;
                                a1->f0x328_64 = a1->f0x320_64;
                                a1->f0x278_64 = v65;
                            }
                            local_60 = v8 == 38;
                            local_68 = v62;
                            goto L_b95;
                        }
                    }
                }
                break;
            case 40:
                if (a1->f0x100_64 != 0) goto L_b283;
                break;
            case 41:
                if (a1->f0x100_64 != 0) {
                    v66 = sub_1416c6ce0(a1, a2, a3, a6);
                    a1->f0x290_64 = v66;
                    if (v66 == 0) {
                        return 1;
                    }
                    v1->f0x140_8 = 1;
                    v1->f0x158_64 = 0;
                    goto L_b283;
                }
                break;
            case 42: case 43:
                if (v1->f0x140_8 != 0) {
                    if (a1->f0x100_64 != 0) {
                        v67 = (struct s_1416c4990_38 *)((fn_t)a1->f0x18_64)(32, 0x140000000) /* likely */;
                        if (v67 == NULL) {
                            return 1;
                        }
                        v68 = (void *)shadow_0;
                        v67->f0x4_32 = 0;
                        v67->f0x8_64 = 0;
                        v67->f0x10_32 = 0;
                        v67->f0x18_64 = 0;
                        v67->f0x0_32 = (uint32_t)(v8 == 41) + 1;
                        *(uint64_u *)v68 = a3;
                        ((fn_t)a1->f0x100_64)(a1->f0x8_64, *(uint64_u *)a1->f0x290_64, v67) /* likely */;
                        v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
                    }
                    v1->f0x140_8 = 0;
                    goto L_b278;
                }
                break;
            case 44:
                if (v1->f0x140_8 != 0) {
                    *(uint32_u *)(((int64_t)*(int32_u *)(v1->f0x160_64 + ((int64_t)(int32_t)(v1->f0x15c_32 - 1) << 2)) << 5) + v1->f0x148_64) = 3;
                    if (a1->f0x100_64 != 0) goto L_b283;
                }
                break;
            case 45:
                v69 = a1->f0x370_32;
                if (a1->f0x200_32 >= v69) {
                    if (v69 == 0) {
                        a1->f0x370_32 = 32;
                        v70 = ((fn_t)a1->f0x18_64)(32, 0x140000000) /* likely */;
                        a1->f0x368_64 = v70;
                        if (v70 == 0) {
                            return 1;
                        }
                    } else {
                        v71 = a1->f0x368_64;
                        v72 = v69 << 1;
                        a1->f0x370_32 = v72;
                        v73 = ((fn_t)a1->f0x20_64)(v71, v72) /* likely */;
                        if (v73 == 0) {
                            return 1;
                        }
                        a1->f0x368_64 = v73;
                        v74 = v1->f0x160_64;
                        if (v74 != 0) {
                            v75 = ((fn_t)a1->f0x20_64)(v74, (uint64_t)a1->f0x370_32 << 2) /* likely */;
                            if (v75 == 0) {
                                return 1;
                            }
                            v1->f0x160_64 = v75;
                        }
                    }
                }
                *(uint8_t *)(a1->f0x200_32 + a1->f0x368_64) = 0;
                if (v1->f0x140_8 != 0) {
                    v76 = (uint32_t)sub_1416c7610(a1);
                    if (v76 < 0) {
                        return 1;
                    }
                    *(uint32_u *)(v1->f0x160_64 + ((int64_t)(int32_t)v1->f0x15c_32 << 2)) = v76;
                    v1->f0x15c_32 = v1->f0x15c_32 + 1;
                    *(uint32_u *)(((int64_t)v76 << 5) + v1->f0x148_64) = 6;
                    if (a1->f0x100_64 != 0) goto L_b283;
                }
                break;
            case 46:
                v77 = 0;
                v78 = 0;
                goto L_b261;
            case 47:
                v77 = 2;
                v78 = 0;
                goto L_b261;
            case 48:
                v77 = 1;
                v78 = 0;
                goto L_b261;
            case 49:
                v77 = 3;
                v78 = 0;
                goto L_b261;
            case 50:
                v79 = *(uint8_t *)(a1->f0x200_32 + a1->f0x368_64);
                if (v79 == 44) {
                    return 2;
                }
                if (v1->f0x140_8 != 0 && v79 == 0) {
                    v80 = (void *)v1->f0x160_64;
                    v81 = (void *)v1->f0x148_64;
                    if (*(uint32_u *)(v81 + ((int64_t)*(int32_u *)(v80 + ((int64_t)(int32_t)(v1->f0x15c_32 - 1) << 2)) << 5)) != 3) {
                        *(uint32_u *)(v81 + ((int64_t)*(int32_u *)(v80 + ((int64_t)(int32_t)(v1->f0x15c_32 - 1) << 2)) << 5)) = 5;
                        v5 = a1->f0x100_64 == 0;
                    }
                }
                *(uint8_t *)(a1->f0x200_32 + a1->f0x368_64) = 124;
                goto L_b278;
            case 51:
                v82 = a1->f0x200_32 + a1->f0x368_64;
                if (*(uint8_t *)v82 == 124) {
                    return 2;
                }
                *(uint8_t *)v82 = 44;
                if (v1->f0x140_8 != 0 && a1->f0x100_64 != 0) goto L_b283;
                break;
            case 52:
                v83 = 0;
                goto L_b247;
            case 53:
                v83 = 2;
                goto L_b247;
            case 54:
                v83 = 1;
                goto L_b247;
            case 55:
                v83 = 3;
                goto L_b247;
            case 56:
                if ((uint32_t)sub_1416c86d0(a1, a2, a3, a6) == 0) {
                    return 1;
                }
                goto L_b283;
            case 57:
                if ((uint32_t)sub_1416c8540(a1, a2, a3, a6) == 0) {
                    return 1;
                }
                goto L_b283;
            case 58:
                v10 = 1;
                goto L_b17;
            case 59:
                if (a1->f0xa0_64 != 0) {
                    sub_1416c85f0(a1, a2, a3, a6);
                }
                a4 = shadow_3;
                v84 = (void *)a7;
                v6 = sub_1416c4860(a1, a2, &a6, a4, v84, a8) /* likely */;
                if ((uint32_t)v6 != 0) {
                    return v6;
                }
                if (a6 != 0) {
                    r14 = (void *)v5;
                    goto L_b284;
                }
                a1->f0x218_64 = (uint64_t)sub_1416c7010;
                return 0;
            case 60: case 61:
                v1->f0x101_8 = 1;
                if (a1->f0x38c_32 != 0) {
                    v85 = (int32_t)a2->f0x88_32;
                    v5 = sub_1416c7ff0((void *)v1 + 160, a2, v85 + a3, a6 - v85);
                    if (v5 == 0) {
                        return 1;
                    }
                    v86 = (struct s_1416c4990_37 *)sub_1416c7320(a1, (void *)v1 + 264, v5, 0);
                    v1->f0xb8_64 = v1->f0xc0_64;
                    if (a1->f0x20c_32 != 0) {
                        if (v1->f0x102_8 == 0) {
                            v87 = v1->f0x101_8 == 0;
                        } else {
                            v87 = a1->f0x240_64 == 0;
                        }
                        if (v87) {
                            if (v86 == NULL) {
                                return 11;
                            }
                            if (v86->f0x3a_8 != 0) goto L_1416c5bad;
                            return 24;
                        }
                    }
                    if (v86 == NULL) {
                        v1->f0x100_8 = v1->f0x102_8;
                        if (v8 != 60) break;
                        v88 = a1->f0xf0_64;
                        if (v88 == 0) break;
                        ((fn_t)v88)(a1->f0x8_64, v5, (uint32_t)((uint64_t)v86 + 1)) /* likely */;
                        goto L_b283;
                    }
                L_1416c5bad:
                    if (v86->f0x38_8 != 0) {
                        return 12;
                    }
                    if (v86->f0x8_64 != 0) {
                        v6 = sub_1416c8040(a1, v86, v8 == 60) /* likely */;
                        if ((uint32_t)v6 != 0) {
                            return v6;
                        }
                        goto L_b283;
                    }
                    if (a1->f0xe0_64 == 0) {
                        v1->f0x100_8 = v1->f0x102_8;
                        break;
                    }
                    v1->f0x103_8 = 0;
                    v89 = v86->f0x28_64;
                    v90 = v86->f0x18_64;
                    v91 = v86->f0x20_64;
                    v86->f0x38_8 = 1;
                    v92 = ((fn_t)a1->f0xe0_64)(a1->f0xe8_64, 0, v91, v90, v89) /* likely */;
                    v86->f0x38_8 = 0;
                    if ((uint32_t)v92 == 0) {
                        return 21;
                    }
                    v5 = (v5 & 0xffffffffffffff00) | 0;
                    if (v1->f0x103_8 == 0) {
                        v1->f0x100_8 = v1->f0x102_8;
                        goto L_b283;
                    }
                } else {
                    v1->f0x100_8 = v1->f0x102_8;
                }
                if (v1->f0x102_8 != 0) goto L_b278;
                v93 = a1->f0xd8_64;
                if (v93 == 0) goto L_b278;
                if ((uint32_t)((fn_t)v93)(a1->f0x8_64) /* likely */ == 0) {
                    return 22;
                }
                goto L_b278;
            default:
                __unreachable();
            }
        }
    L_b281:
        if (a1->f0xa0_64 != 0) {
            sub_1416c85f0(a1, a2, a3, a6);
        }
    L_b283:
        a4 = shadow_3;
        r14 = (void *)v5;
        v84 = (void *)a7;
    L_b284:
        v94 = a1->f0x380_32;
        if (v94 == 2) {
            v6 = 35;
            break;
        }
        if (v94 != 3) goto continue_1416c5fcc;
        *(uint64_u *)v84 = a6;
        v6 = 0;
        break;
    L_b247:
        if (v1->f0x140_8 == 0) goto L_b281;
        v5 = a6;
        if (v83 != 0) {
            v5 = v5 - (int32_t)a2->f0x88_32;
        }
        v95 = (uint32_t)sub_1416c7610(a1);
        if (v95 < 0) {
            return 1;
        }
        v96 = (int64_t)v95 << 5;
        *(uint32_u *)(v96 + v1->f0x148_64) = 4;
        *(uint32_u *)(v96 + v1->f0x148_64 + 4) = v83;
        v97 = sub_1416c6ce0(a1, a2, a3, v5);
        if (v97 == 0) {
            return 1;
        }
        v98 = *(ptr_u *)v97;
        *(ptr_u *)(v96 + v1->f0x148_64 + 8) = v98;
        v99 = 0;
        for (;;) {
            v100 = v99 + 1;
            if (*(uint8_t *)v98 != 0) {
                v98 = v98 + 1;
                v99 = v100;
            } else {
                break;
            }
        }
        v1->f0x150_32 = v1->f0x150_32 + v100;
        if (a1->f0x100_64 == 0) goto L_b281;
        goto L_b283;
    L_b261:
        if (v1->f0x140_8 == 0) goto L_b281;
        v101 = (void *)v1->f0x160_64;
        v102 = a1->f0x100_64 == 0;
        v1->f0x15c_32 = v1->f0x15c_32 - 1;
        *(uint32_u *)(((int64_t)*(int32_u *)(v101 + ((int64_t)(int32_t)v1->f0x15c_32 << 2)) << 5) + v1->f0x148_64 + 4) = v77;
        if (v1->f0x15c_32 == 0) {
            if (!v102) {
                v103 = (struct s_1416c35e0_2 *)sub_1416c3550(a1);
                if (v103 == NULL) {
                    return 1;
                }
                *(uint64_u *)shadow_0 = a3;
                ((fn_t)a1->f0x100_64)(a1->f0x8_64, *(uint64_u *)a1->f0x290_64, v103) /* likely */;
            }
            v1->f0x140_8 = 0;
            v1->f0x150_32 = v78;
            v5 = v102;
            goto L_b278;
        L_b95:
            *(uint64_u *)shadow_0 = a3;
            ((fn_t)a1->f0x108_64)(a1->f0x8_64, *(uint64_u *)a1->f0x290_64, *(uint64_u *)a1->f0x298_64, a1->f0x278_64) /* likely */;
            sub_1416c7d00((void *)a1 + 776);
            goto L_b283;
        L_b70:
            a1->f0x278_64 = v54;
        L_b71:
            if (v1->f0x100_8 == 0 || a1->f0x108_64 == 0) goto L_b281;
            goto L_b283;
        L_b174:
            *(uint64_u *)shadow_0 = a3;
            ((fn_t)a1->f0xc0_64)(a1->f0x8_64, a1->f0x280_64, a1->f0x2b0_64, v50, a1->f0x288_64) /* likely */;
            v5 = ((uint64_t)r14 & 0xffffffffffffff00) | 0;
            sub_1416c7d00((void *)a1 + 776);
            goto L_b278;
        L_b149:
            v1->f0xb8_64 = v1->f0xc0_64;
            a1->f0x258_64 = 0;
            goto L_b281;
        L_b31:
            if ((uint32_t)((fn_t)a2->f0x70_64)(a2, a3, a6, shadow_1) /* likely */ == 0) {
                return 32;
            }
        L_b32:
            if (v1->f0x100_8 == 0) goto L_b278;
            if (a1->f0x258_64 == 0) goto L_b278;
            v104 = (int32_t)a2->f0x88_32;
            v105 = (void *)sub_1416c7ff0((void *)v1 + 160, a2, v104 + a3, a6 - v104);
            if (v105 == NULL) {
                return 1;
            }
            sub_1416c77a0(v105);
            *(ptr_u *)(a1->f0x258_64 + 40) = v105;
            goto L_b36;
        L_b128:
            if (v1->f0x100_8 == 0) goto L_b278;
            if (a1->f0x258_64 == 0) goto L_b278;
            v106 = (int32_t)a2->f0x88_32;
            v107 = sub_1416c7ff0((void *)v1 + 160, a2, v106 + a3, a6 - v106);
            *(uint64_u *)(a1->f0x258_64 + 24) = v107;
            v108 = (struct s_1416c4990_34 *)a1->f0x258_64;
            if (v108->f0x18_64 == 0) {
                return 1;
            }
            v108->f0x20_64 = a1->f0x2b0_64;
        L_b36:
            v1->f0xc0_64 = v1->f0xb8_64;
            if (a1->f0x110_64 != 0) goto L_b283;
            goto L_b278;
        L_b17:
            v6 = sub_1416c81c0(a1, v10, a3, a6);
            if ((uint32_t)v6 != 0) break;
            a2 = (struct s_1416c4990_1 *)a1->f0x120_64;
            goto L_b283;
        }
        v5 = v102;
    L_b278:
        if ((uint8_t)v5 == 0) goto L_b283;
        goto L_b281;
    continue_1416c5fcc:
        a3 = a6;
        v4 = (uint32_t)((fn_t)a2->f0x0_64)(a2, a3, a4, &a6) /* likely */;
        v2 = (struct s_1416c4990_33 *)shadow_1;
        v3 = (void *)shadow_0;
    }
    return v6;
}
