/* sub_141874310 @ 0x141874310
 * 2185 bytes, 131 blocks, 563 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141874332 sub_1418c7260
 *   0x1418743b8 sub_14186f800
 *   0x1418743d0 sub_14186f800
 *   0x141874448 sub_1418ac770
 *   0x141874497 sub_1418730b0
 *   0x1418745d4 (indirect)
 *   0x1418745f5 (indirect)
 *   0x14187473d (indirect)
 *   0x1418748a7 sub_1418f72a0
 *   0x141874a1a sub_1418737a0
 *   0x141874a23 sub_1418c7310
 *   0x141874a36 (indirect)
 *   0x141874a5c sub_141804cc0
 *   0x141874a88 sub_141804d20
 *   0x141874b80 sub_141874bd0
 * structure: 67 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ac24 g_14255ac24 read 4
 *   0x14255ac28 g_14255ac28 read 4
 *   0x14255ac2c g_14255ac2c read 4
 *   0x14255ac30 g_14255ac30 read 4
 * interface:
 *   signature: i64@rax sub_141874310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[5];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64; /* struct s_141874310_34 * */
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_0) == 100, "");

struct s_141874310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_32) == 137, "");

struct s_141874310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_33) == 137, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

struct s_141874310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418c7310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_34) == 40, "");

struct s_141874310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_35) == 1380, "");

struct s_141874310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_36) == 448, "");

struct s_141874310_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_37) == 448, "");

struct s_141874310_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_38) == 137, "");

struct s_141874310_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_39) == 137, "");

struct s_141874310_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_40) == 137, "");

struct s_141874310_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_41) == 137, "");

struct s_141874310_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_42) == 1380, "");

struct s_141874310_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_43) == 137, "");

struct s_141874310_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_44) == 137, "");

struct s_141874310_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_45) == 441, "");

struct s_141874310_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_46) == 441, "");

struct s_141874310_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_47) == 420, "");

struct s_141874310_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_48) == 420, "");

struct s_1418f72a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141874310_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_49) == 128, "");

struct s_141874310_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_50) == 128, "");

struct s_141874310_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[82];
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_51) == 498, "");

struct s_141874310_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[82];
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_52) == 498, "");

struct s_1418c7310_0; /* likely: accessed elsewhere (types.h) */

struct s_141874310_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_53) == 648, "");

struct s_141804cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141874310_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804d20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_54) == 648, "");

struct s_141804d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141874310_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141874310_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_55) == 1224, "");

struct s_141874310_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_56) == 100, "");

struct s_141874310_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141874310_58 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_57) == 1224, "");

struct s_141874310_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_58) == 104, "");

struct s_141874310_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141874310_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_59) == 1224, "");

struct s_141874310_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_60) == 148, "");

struct s_141874310_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141874310_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_61) == 1224, "");

struct s_141874310_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874310_62) == 152, "");

// 0x141874310 sub_141874310 (2185 bytes)
// likely: the result (heuristic)
uint64_t sub_141874310(struct s_141874310_0 *a1)
{
    uint16_t v1, v26, v45;
    void *v2, *v3, *v6, *v7, *v11, *v15, *v18, *v19, *v20, *v23, *v25, *v28, *v30, *v32, *v33, *v34, *v36,
        *v37, *v39, *v41, *v43, *v46, *v50, *v52, *v61, *v63, *v65, *v70, *v73, *v79;
    uint32_t v4, v9, v17, v21, v22, v24, v47, v56, v57, v58, v59, v60;
    uint8_t v5, v13, v64, v72;
    bool v8, v12, v27, v29, v31, v35, v48, v53;
    uint64_t v10, v14, v16, v38, v40, v49, v51, v66, v67, v69, v71, v74, v75, v77, v80, v81;
    struct s_141874310_47 *v42;
    struct s_141874310_48 *v44;
    struct s_141874310_51 *v54;
    struct s_141874310_52 *v55;
    struct s_141874310_34 *v62;
    int32_t v68, v76, v78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[28];
    uint32_t local_3c;

    v1 = a1->f0x8_16;
    if (((a1->f0xa_8 >> 4) & 1) != 0) {
        sub_1418c7260(a1);
        a1->f0xa_16 = a1->f0xa_16 & 0xffef;
    }
    a1->f0x8_16 = 0;
    if (((uint8_t)v1 & 0x13) == 19) {
        v2 = (void *)a1->f0x38_64;
        if ((*(uint8_t *)(*(uint64_u *)(v2 == NULL ? 72 : (uint64_t)v2 + 64) + 136) & 0x40) != 0 || (v3 = a1->f0x40_64, (*(uint8_t *)(*(uint64_u *)(v3 == NULL ? 72 : (uint64_t)v3 + 64) + 136) & 0x40) != 0)) {
            a1->f0xa_16 = a1->f0xa_16 | 2;
        } else {
            a1->f0xa_16 = a1->f0xa_16 & 0xfffd;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        if ((uint8_t)sub_14186f800() == 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x80000;
        } else if ((uint8_t)sub_14186f800() == 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x80000;
        } else {
            a1->f0x50_32 = a1->f0x50_32 & 0xfff7ffff;
        }
        a1->f0x50_32 = a1->f0x50_32 & 0xfffbffff;
        v4 = a1->f0x50_32;
        v5 = a1->f0xa_16;
        if (((v5 >> 1) & 1) == 0) {
            if (((uint8_t)(v4 >> 19) & 1) != 0) {
                v6 = (void *)a1->f0x38_64;
                v7 = (void *)a1->f0x40_64;
                v8 = v6 == NULL;
                if ((uint8_t)sub_1418ac770(*(uint64_u *)(v8 ? 384 : (uint64_t)v6 + 376), v8 ? 0 : (uint64_t)v6 - 8, v7 == NULL ? 0 : (uint64_t)v7 - 8) == 0) {
                    a1->f0x50_32 = a1->f0x50_32 | 0x40000;
                }
            }
        } else if (((v5 >> 2) & 1) != 0) {
            a1->f0x50_32 = v4 | 0x40000;
        }
    }
    v9 = a1->f0x50_32;
    if (((uint8_t)(v9 >> 18) & 1) != 0) {
        return v9 >> 18;
    }
    if ((((uint8_t)v1 >> 1) & 1) != 0) {
        v10 = sub_1418730b0(a1->f0x58_64);
        v11 = (void *)a1->f0x38_64;
        v12 = v11 == NULL;
        v13 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(v12 ? 384 : (uint64_t)v11 + 376) + 1376) >> 4) & 1;
        v14 = v12 ? 376 : (uint64_t)v11 + 368;
        if (*(uint64_u *)v14 == 0 || ((uint8_t)(*(uint32_u *)(*(uint64_u *)v14 + 444) >> 18) & 1) == 0) {
            v15 = (void *)a1->f0x40_64;
            v16 = v15 == NULL ? 376 : (uint64_t)v15 + 368;
            if (*(uint64_u *)v16 == 0 || ((uint8_t)(*(uint32_u *)(*(uint64_u *)v16 + 444) >> 18) & 1) == 0) {
                a1->f0x50_32 = a1->f0x50_32 & 0xffffefff;
            } else {
                a1->f0x50_32 = a1->f0x50_32 | 0x1000;
            }
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 0x1000;
        }
        if ((int8_t)v10 < 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x80;
        } else if (f32_lessgreater(*(float_u *)&g_14255ac30, 0.0f)) {
            a1->f0x50_32 = a1->f0x50_32 | 0x80;
        } else if (v13 != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x80;
        } else {
            v17 = a1->f0x50_32;
            if (((uint8_t)(v17 >> 12) & 1) != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x80;
            } else {
                a1->f0x50_32 = v17 & 0xffffff7f;
            }
        }
        if (((uint32_t)v10 & 0x107fe) != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else if (f32_lessgreater(*(float_u *)&g_14255ac24, 0.0f)) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else if (f32_lessgreater(*(float_u *)&g_14255ac28, 0.0f)) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else if (f32_lessgreater(*(float_u *)&g_14255ac2c, 0.0f)) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else if (f32_lessgreater(*(float_u *)&g_14255ac30, 0.0f)) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else if (v13 != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x100;
        } else {
            a1->f0x50_32 = a1->f0x50_32 & 0xfffffeff;
        }
        v18 = (void *)(v12 ? 0 : (uint64_t)v11 - 8);
        if ((uint8_t)VCALL(v18, 127)(v18, 128) /* likely */ != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x200;
        } else {
            v19 = (void *)a1->f0x40_64;
            v20 = (void *)(v19 == NULL ? 0 : (uint64_t)v19 - 8);
            if ((uint8_t)VCALL(v20, 127)(v20, 128) /* likely */ != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x200;
            } else if (f32_lessgreater(*(float_u *)&g_14255ac30, 0.0f)) {
                a1->f0x50_32 = a1->f0x50_32 | 0x200;
            } else if (v13 != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x200;
            } else {
                a1->f0x50_32 = a1->f0x50_32 & 0xfffffdff;
            }
        }
        a1->f0x50_32 = a1->f0x50_32 & 0xffffffbf;
        v21 = a1->f0x50_32;
        if ((v10 >> 16) & 1) {
            v22 = v21 | 0x840;
            a1->f0x50_32 = v22;
        } else {
            v23 = (void *)a1->f0x38_64;
            if ((*(uint8_t *)(*(uint64_u *)(v23 == NULL ? 72 : (uint64_t)v23 + 64) + 136) & 0x10) != 0) {
                v24 = v21 | 0x840;
            } else {
                v25 = (void *)a1->f0x40_64;
                if ((*(uint8_t *)(*(uint64_u *)(v25 == NULL ? 72 : (uint64_t)v25 + 64) + 136) & 0x10) != 0) {
                    v24 = v21 | 0x840;
                } else {
                    v24 = v21 & 0xfffff7ff;
                }
            }
            a1->f0x50_32 = v24;
        }
    }
    v26 = v1 & 0x13;
    v27 = v26 != 19;
    if ((v27 & (((uint8_t)v1 & 0x23) != 35)) == 0) {
        v28 = (void *)a1->f0x38_64;
        v29 = v28 == NULL;
        if ((*(uint32_u *)(v29 ? 424 : (uint64_t)v28 + 416) & 0x1000) != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x400;
        } else if ((*(uint8_t *)(*(uint64_u *)(v29 ? 72 : (uint64_t)v28 + 64) + 136) & 2) != 0) {
            a1->f0x50_32 = a1->f0x50_32 | 0x400;
        } else {
            v30 = (void *)a1->f0x40_64;
            v31 = v30 == NULL;
            if ((*(uint32_u *)(v31 ? 424 : (uint64_t)v30 + 416) & 0x1000) != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x400;
            } else if ((*(uint8_t *)(*(uint64_u *)(v31 ? 72 : (uint64_t)v30 + 64) + 136) & 2) != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x400;
            } else {
                a1->f0x50_32 = a1->f0x50_32 & 0xfffffbff;
            }
        }
    }
    if (!v27) {
        v32 = (void *)a1->f0x38_64;
        v33 = *(ptr_u *)(v32 == NULL ? 384 : (uint64_t)v32 + 376);
        if ((uint32_t)VCALL(v33, 4)(v33, v26) /* likely */ != 0) {
            a1->f0x50_32 = a1->f0x50_32 & 0xffffdfff;
        } else {
            v34 = (void *)a1->f0x38_64;
            v35 = v34 == NULL;
            if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v35 ? 384 : (uint64_t)v34 + 376) + 1376) >> 6) & 1) != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x2000;
            } else if ((*(uint8_t *)(*(uint64_u *)(v35 ? 72 : (uint64_t)v34 + 64) + 136) & 0x20) != 0) {
                a1->f0x50_32 = a1->f0x50_32 | 0x2000;
            } else {
                v36 = (void *)a1->f0x40_64;
                if ((*(uint8_t *)(*(uint64_u *)(v36 == NULL ? 72 : (uint64_t)v36 + 64) + 136) & 0x20) == 0) {
                    a1->f0x50_32 = a1->f0x50_32 & 0xffffdfff;
                } else {
                    a1->f0x50_32 = a1->f0x50_32 | 0x2000;
                }
            }
        }
    }
    if (((uint8_t)v1 & 0xb) == 11) {
        v37 = (void *)a1->f0x38_64;
        v38 = v37 == NULL ? 376 : (uint64_t)v37 + 368;
        if (*(uint64_u *)v38 == 0 || *(int8_t *)(*(uint64_u *)v38 + 440) > -1) {
            a1->f0x50_32 = a1->f0x50_32 & 0xfffeffff;
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 0x10000;
        }
        v39 = (void *)a1->f0x40_64;
        v40 = v39 == NULL ? 376 : (uint64_t)v39 + 368;
        if (*(uint64_u *)v40 == 0 || *(int8_t *)(*(uint64_u *)v40 + 440) > -1) {
            a1->f0x50_32 = a1->f0x50_32 & 0xfffdffff;
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 0x20000;
        }
    }
    if ((((uint8_t)v1 >> 2) & 1) != 0) {
        v41 = (void *)a1->f0x38_64;
        if (v41 != NULL) {
            v42 = v41 - 8;
        } else {
            v42 = NULL;
        }
        v43 = (void *)a1->f0x40_64;
        local_68 = (uint64_t)v42;
        if (v43 == NULL) {
            v44 = NULL;
        } else {
            v44 = v43 - 8;
        }
        local_60 = (uint64_t)v44;
        sub_1418f72a0(*(uint64_u *)(v41 == NULL ? 384 : (uint64_t)v41 + 376), &local_68, ((uint32_t)v44->f0x1a2_16 << 16) | v42->f0x1a2_16, local_58);
        v45 = local_3c;
        if (((uint8_t)(v45 >> 4) & 1) == 0) {
            a1->f0x50_32 = a1->f0x50_32 & 0xfffffff7;
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 8;
        }
        if (((uint8_t)v45 & 0x20) == 0) {
            a1->f0x50_32 = a1->f0x50_32 & 0xffffffef;
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 0x50;
        }
        a1->f0x50_32 = a1->f0x50_32 & 0xfffffffc;
        v46 = (void *)a1->f0x38_64;
        v47 = a1->f0x50_32;
        v48 = v46 == NULL;
        v49 = v48 ? 408 : (uint64_t)v46 + 400;
        if (*(uint32_u *)v49 != 6) {
            v50 = (void *)a1->f0x40_64;
            v51 = v50 == NULL ? 408 : (uint64_t)v50 + 400;
            if (*(uint32_u *)v51 != 6) {
                if (*(uint32_u *)v49 != 7 && *(uint32_u *)v51 != 7) goto L_1418749e6;
            }
        }
        if (*(uint32_u *)v49 != 6 || *(uint64_u *)(*(uint64_u *)(v48 ? 472 : (uint64_t)v46 + 464) + 120) == 0) {
            v52 = (void *)a1->f0x40_64;
            v53 = v52 == NULL;
            if (*(uint32_u *)(v53 ? 408 : (uint64_t)v52 + 400) != 6 || *(uint64_u *)(*(uint64_u *)(v53 ? 472 : (uint64_t)v52 + 464) + 120) == 0) {
                v54 = (struct s_141874310_51 *)local_68;
                if (v54->f0x198_32 != 7 || v54->f0x1f0_16 != v54->f0x1ee_16) {
                    v55 = (struct s_141874310_52 *)local_60;
                    if (v55->f0x198_32 == 7 && v55->f0x1f0_16 == v55->f0x1ee_16) {
                        v56 = v47 | 2;
                        a1->f0x50_32 = v56;
                    }
                } else {
                    v57 = v47 | 1;
                    a1->f0x50_32 = v57;
                }
            } else {
                v58 = v47 | 2;
                a1->f0x50_32 = v58;
            }
        } else {
            v59 = v47 | 1;
            a1->f0x50_32 = v59;
        }
    L_1418749e6:
        if (((uint8_t)v45 & 1) == 0) {
            a1->f0x50_32 = a1->f0x50_32 & 0xfffffffb;
        } else {
            a1->f0x50_32 = a1->f0x50_32 | 4;
        }
    }
    v60 = a1->f0x50_32;
    if (((uint8_t)v60 & 7) != 0) {
        a1->f0x50_32 = v60 | 0x40;
    }
    if ((a1->f0x50_32 & 0x1c0) == 0) {
        if (a1->f0x60_32 != -1) {
            v61 = (void *)a1->f0x38_64;
            sub_141804d20(*(uint64_u *)(*(uint64_u *)(v61 == NULL ? 384 : (uint64_t)v61 + 376) + 640), a1);
        }
    } else {
        v62 = (struct s_141874310_34 *)a1->f0x58_64;
        if (v62->f0x20_64 == 0) {
            sub_1418737a0(v62);
        }
        sub_1418c7310(v62->f0x20_64);
        if (a1->f0x60_32 == -1) {
            if ((uint8_t)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16) /* likely */ != 0) {
                v63 = (void *)a1->f0x38_64;
                sub_141804cc0(*(uint64_u *)(*(uint64_u *)(v63 == NULL ? 384 : (uint64_t)v63 + 376) + 640), a1);
            }
        }
    }
    v64 = (uint8_t)(a1->f0x50_32 >> 8) & 1;
    if (v64 != 0 || !((v9 >> 8) & 1)) {
        if (v64 != 0 && !((v9 >> 8) & 1)) {
            v65 = (void *)a1->f0x38_64;
            v66 = *(uint64_u *)(v65 == NULL ? 384 : (uint64_t)v65 + 376) + 1216;
            v67 = *(uint64_u *)v66 + 96;
            *(uint32_u *)v67 = *(uint32_u *)v67 + 1;
            v68 = *(uint32_u *)v67;
            v69 = *(uint64_u *)v66 + 100;
            *(uint32_u *)v69 = v68 < *(int32_u *)v69 ? *(uint32_u *)v69 : (uint32_t)v68;
        }
    } else {
        v70 = (void *)a1->f0x38_64;
        v71 = *(uint64_u *)(*(uint64_u *)(v70 == NULL ? 384 : (uint64_t)v70 + 376) + 1216) + 96;
        *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
    }
    v72 = (uint8_t)(a1->f0x50_32 >> 11) & 1;
    if (v72 != 0 || !((v9 >> 11) & 1)) {
        if (v72 != 0 && !((v9 >> 11) & 1)) {
            v73 = (void *)a1->f0x38_64;
            v74 = *(uint64_u *)(v73 == NULL ? 384 : (uint64_t)v73 + 376) + 1216;
            v75 = *(uint64_u *)v74 + 144;
            *(uint32_u *)v75 = *(uint32_u *)v75 + 1;
            v76 = *(uint32_u *)v75;
            v77 = *(uint64_u *)v74 + 148;
            v78 = *(uint32_u *)v77;
            *(uint32_u *)v77 = v76 < v78 ? v78 : v76;
        }
    } else {
        v79 = (void *)a1->f0x38_64;
        v80 = *(uint64_u *)(*(uint64_u *)(v79 == NULL ? 384 : (uint64_t)v79 + 376) + 1216) + 144;
        *(uint32_u *)v80 = *(uint32_u *)v80 - 1;
    }
    v81 = sub_141874bd0(a1);
    return v81;
}
