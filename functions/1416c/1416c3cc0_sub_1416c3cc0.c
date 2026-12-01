/* sub_1416c3cc0 @ 0x1416c3cc0
 * 2898 bytes, 158 blocks, 721 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c3d42 (indirect)
 *   0x1416c3d89 (indirect)
 *   0x1416c3daf (indirect)
 *   0x1416c3dd5 sub_1416c7ff0
 *   0x1416c3df2 sub_1416c7320
 *   0x1416c3e3b (indirect)
 *   0x1416c3e94 (indirect)
 *   0x1416c3ea4 sub_1416c8040
 *   0x1416c3ecb sub_1416c6980
 *   0x1416c3ef8 (indirect)
 *   0x1416c3f36 (indirect)
 *   0x1416c3f4a (indirect)
 *   0x1416c3f97 (indirect)
 *   0x1416c3fd5 (indirect)
 *   0x1416c4002 (indirect)
 *   0x1416c4040 (indirect)
 *   0x1416c4075 sub_1416c8c90
 *   0x1416c409a (indirect)
 *   0x1416c40b6 sub_1416c85f0
 *   0x1416c40c2 sub_1416c7d00
 *   0x1416c40f0 (indirect)
 *   0x1416c4107 sub_1416c7ff0
 *   0x1416c413e sub_1416c8c90
 *   0x1416c4174 (indirect)
 *   0x1416c4199 (indirect)
 *   0x1416c41bb sub_1416c85f0
 *   0x1416c41c7 sub_1416c7d00
 *   0x1416c41f9 (indirect)
 *   0x1416c423f sub_1416c6490
 *   0x1416c428d (indirect)
 *   0x1416c42a4 memcmp (import)
 *   0x1416c433b (indirect)
 *   0x1416c4358 sub_1416c85f0
 *   0x1416c438a (indirect)
 *   0x1416c43d5 (indirect)
 *   0x1416c43f2 sub_1416cf6b0
 *   0x1416c4402 (indirect)
 *   0x1416c4429 (indirect)
 *   0x1416c4440 (indirect)
 *   0x1416c445c sub_1416c85f0
 *   0x1416c447f sub_1416c39a0
 *   0x1416c44e7 (indirect)
 *   0x1416c4502 (indirect)
 *   0x1416c4544 (indirect)
 *   0x1416c455f (indirect)
 *   0x1416c457c (indirect)
 *   0x1416c458e sub_1416c86d0
 *   0x1416c45ab sub_1416c8540
 *   0x1416c45d2 sub_1416c85f0
 *   0x1416c4644 (indirect)
 *   0x1416c469f (indirect)
 *   0x1416c46ba sub_1416c85f0
 *   0x1416c4781 (indirect)
 *   0x1416c4795 (indirect)
 *   0x1416c47a8 (indirect)
 *   0x1416c47c3 sub_1416c85f0
 * structure: 85 ifs, 1 switches, 7 loops, 16 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c3cc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c3cc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_2) == 141, "");

struct s_1416c3cc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[40];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[40];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[40];
            uint64_t f0x120_64; /* pointer */
            uint8_t _pad_0x128[168];
            uint8_t f0x1d0_8;
            uint8_t f0x1d1_8;
            uint8_t _pad_0x1d2[70];
            uint64_t f0x218_64; /* pointer */
            uint8_t _pad_0x220[32];
            uint64_t f0x240_64; /* pointer */
            uint8_t _pad_0x248[8];
            uint8_t f0x250_8;
            uint8_t _pad_0x251[3];
            uint32_t f0x254_32;
            uint8_t _pad_0x258[80];
            uint64_t f0x2a8_64; /* struct s_1416c3cc0_32 * */
            uint8_t _pad_0x2b0[8];
            uint64_t f0x2b8_64; /* struct s_1416c3cc0_34 * */
            uint64_t f0x2c0_64; /* struct s_1416c3cc0_34 * */
            uint8_t _pad_0x2c8[8];
            uint64_t f0x2d0_64; /* struct s_1416c3cc0_35 * */
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64;
            uint8_t _pad_0x2f0[48];
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint8_t _pad_0x330[68];
            uint8_t f0x374_8;
            uint8_t _pad_0x375[11];
            uint32_t f0x380_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_0) == 900, "");

struct s_1416c3cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[57];
    uint8_t f0x101_8;
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_32) == 259, "");

struct s_1416c3cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_33) == 59, "");

struct s_1416c3cc0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* struct s_1416c3cc0_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_34) == 88, "");

struct s_1416c3cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c3cc0_36 * */
    uint64_t f0x8_64; /* struct s_1416c3cc0_35 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_35) == 24, "");

struct s_1416c3cc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3cc0_36) == 16, "");

// 0x1416c3cc0 sub_1416c3cc0 (2898 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c3cc0(struct s_1416c3cc0_0 *a1, uint32_t a2, struct s_1416c3cc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1416c3cc0_32 *v1;
    void *v2, *v3, *v24, *v36, *v37, *v41, *v57, *v61;
    uint64_t v4, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v31, v34, v45, v47, v48, v49, v51, v52, v54, v55, v56, v58, v60, v64, v65, v66, v67, v68,
        v69, v70;
    int32_t v5, v17, v35;
    uint32_t v7, v50, v53, v71;
    struct s_1416c3cc0_34 *v12, *v33;
    uint8_t v29, v38, v39, v40, v42, v43, v44, v59, v63;
    struct s_1416c3cc0_35 *v30, *v32, *v46;
    struct s_1416c3cc0_33 *v62;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = (struct s_1416c3cc0_32 *)a1->f0x2a8_64;
    local_80 = (uint64_t)v1;
    if ((uint64_t)a3 != a1->f0x120_64) {
        v2 = (void *)a1->f0x240_64;
        v3 = v2 + 8;
    } else {
        v3 = (void *)a1 + 560;
        v2 = (void *)a1 + 552;
    }
    v4 = a5;
    local_90 = (uint64_t)v3;
    local_88 = (uint64_t)v2;
    *(uint64_u *)v2 = a4;
    v5 = a2;
    for (;;) {
        v6 = shadow_3;
        *(uint64_u *)local_a8 = v6;
        v7 = (uint32_t)((fn_t)a3->f0x8_64)(a3, v6, v4, local_a8) /* likely */ + 5;
        *(uint64_u *)v3 = *(uint64_u *)local_a8;
        if (v7 <= 18) {
            switch ((int64_t)(int32_t)v7) {
            case 0:
                if (a7 != 0) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                v8 = a1->f0x78_64;
                if (v8 == 0) {
                    if (a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, v4);
                    }
                } else if (a3->f0x8c_8 != 0) {
                    v9 = shadow_3;
                    ((fn_t)v8)(a1->f0x8_64, v9, (uint32_t)v4 - (uint32_t)v9) /* likely */;
                } else {
                    *(uint64_u *)shadow_0 = a1->f0x58_64;
                    ((fn_t)a3->f0x78_64)(a3, &shadow_3, v4, shadow_0, a1->f0x60_64) /* likely */;
                    ((fn_t)a1->f0x78_64)(a1->f0x8_64, a1->f0x58_64, *(uint32_u *)shadow_0 - a1->f0x58_32) /* likely */;
                }
                if (v5 == 0) {
                    *(uint64_u *)v2 = v4;
                    return 3;
                }
                if (a1->f0x254_32 == (uint32_t)v5) {
                    *(uint64_u *)a6 = v4;
                    return 0;
                }
                *(uint64_u *)v2 = v4;
                return 13;
            case 1:
                if (a7 != 0) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                if (v5 < 1) {
                    return 3;
                }
                if (a1->f0x254_32 == (uint32_t)v5) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                return 13;
            case 2:
                if (a7 != 0) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                *(uint64_u *)v3 = v4;
                v10 = a1->f0x78_64;
                if (v10 == 0) {
                    if (a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, v4);
                    }
                } else {
                    v11 = a1->f0x8_64;
                    *(uint8_t *)shadow_0 = 10;
                    ((fn_t)v10)(v11, shadow_0, 1) /* likely */;
                }
                if (v5 == 0) {
                    return 3;
                }
                if (a1->f0x254_32 != (uint32_t)v5) {
                    return 13;
                }
                *(uint64_u *)a6 = v4;
                return 0;
            case 3:
                if (a7 != 0) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                return 6;
            case 4:
                if (a7 != 0) {
                    *(uint64_u *)a6 = shadow_3;
                    return 0;
                }
                return 5;
            case 5:
                *(uint64_u *)v2 = *(uint64_u *)local_a8;
                return 4;
            case 6: case 7:
                v12 = (struct s_1416c3cc0_34 *)a1->f0x2c0_64;
                if (v12 == NULL) {
                    v12 = (struct s_1416c3cc0_34 *)((fn_t)a1->f0x18_64)(88, 0x140000000) /* likely */;
                    if (v12 == NULL) {
                        return 1;
                    }
                    v13 = ((fn_t)a1->f0x18_64)(32) /* likely */;
                    v12->f0x40_64 = v13;
                    if (v13 == 0) {
                        ((fn_t)a1->f0x28_64)(v12) /* likely */;
                        return 1;
                    }
                    v12->f0x48_64 = v13 + 32;
                } else {
                    a1->f0x2c0_64 = v12->f0x0_64;
                }
                v12->f0x50_64 = 0;
                v12->f0x0_64 = a1->f0x2b8_64;
                a1->f0x2b8_64 = (uint64_t)v12;
                v12->f0x20_64 = 0;
                v12->f0x28_64 = 0;
                v14 = (int32_t)a3->f0x88_32 + shadow_3;
                v12->f0x8_64 = v14;
                v12->f0x10_32 = (uint32_t)((fn_t)a3->f0x40_64)(a3, v14) /* likely */;
                a1->f0x254_32 = a1->f0x254_32 + 1;
                v15 = v12->f0x8_64;
                v16 = (int32_t)v12->f0x10_32 + v15;
                *(uint64_u *)shadow_2 = v15;
                *(uint64_u *)local_a0 = v12->f0x40_64;
                ((fn_t)a3->f0x78_64)(a3, shadow_2, v16, local_a0, v12->f0x48_64 - 1) /* likely */;
                v17 = *(uint32_u *)local_a0 - v12->f0x40_32;
                while (*(uint64_u *)shadow_2 != v16) {
                    v18 = (int32_t)((v12->f0x48_32 - v12->f0x40_32) << 1);
                    v19 = ((fn_t)a1->f0x20_64)(v12->f0x40_64, v18) /* likely */;
                    if (v19 == 0) {
                        return 1;
                    }
                    v12->f0x40_64 = v19;
                    v12->f0x48_64 = v19 + v18;
                    *(uint64_u *)local_a0 = v17 + v19;
                    ((fn_t)a3->f0x78_64)(a3, shadow_2, v16, local_a0, v12->f0x48_64 - 1) /* likely */;
                    v17 = *(uint32_u *)local_a0 - v12->f0x40_32;
                }
                v12->f0x18_64 = v12->f0x40_64;
                v12->f0x30_32 = v17;
                *(uint8_t *)*(uint64_u *)local_a0 = 0;
                v20 = sub_1416c8c90(a1, a3, shadow_3, (void *)v12 + 24, (void *)v12 + 80);
                if ((uint32_t)v20 != 0) {
                    return v20;
                }
                v21 = a1->f0x68_64;
                if (v21 == 0) {
                    if (a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, *(uint64_u *)local_a8);
                    }
                } else {
                    ((fn_t)v21)(a1->f0x8_64, v12->f0x18_64, a1->f0x2e8_64) /* likely */;
                }
                sub_1416c7d00((void *)a1 + 776);
                v2 = (void *)local_88;
                v4 = a5;
                goto L_b111;
            case 8: case 9:
                v22 = (int32_t)a3->f0x88_32 + shadow_3;
                *(uint64_u *)shadow_2 = 0;
                v23 = ((fn_t)a3->f0x40_64)(a3, v22) /* likely */;
                v24 = (void *)a1 + 776;
                v25 = sub_1416c7ff0(v24, a3, v22, (int32_t)v23 + v22);
                local_78 = v25;
                if (v25 == 0) {
                    return 1;
                }
                v26 = shadow_3;
                a1->f0x328_64 = a1->f0x320_64;
                v20 = sub_1416c8c90(a1, a3, v26, &local_78, shadow_2);
                if ((uint32_t)v20 != 0) {
                    return v20;
                }
                v27 = local_78;
                a1->f0x328_64 = a1->f0x320_64;
                v28 = a1->f0x68_64;
                if (v28 == 0) {
                    v29 = 1;
                } else {
                    ((fn_t)v28)(a1->f0x8_64, v27, a1->f0x2e8_64) /* likely */;
                    v29 = 0;
                }
                if (a1->f0x70_64 == 0) {
                    if (v29 != 0 && a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, *(uint64_u *)local_a8);
                    }
                } else {
                    if (a1->f0x68_64 != 0) {
                        *(uint64_u *)v2 = *(uint64_u *)local_90;
                    }
                    ((fn_t)a1->f0x70_64)(a1->f0x8_64, v27) /* likely */;
                }
                sub_1416c7d00(v24);
                v30 = *(ptr_u *)shadow_2;
                while (v30 != NULL) {
                    v31 = a1->f0xd0_64;
                    if (v31 != 0) {
                        ((fn_t)v31)(a1->f0x8_64, *(uint64_u *)v30->f0x0_64) /* likely */;
                    }
                    v32 = (struct s_1416c3cc0_35 *)v30->f0x8_64;
                    v30->f0x8_64 = a1->f0x2d0_64;
                    a1->f0x2d0_64 = (uint64_t)v30;
                    *(uint64_u *)(v30->f0x0_64 + 8) = v30->f0x10_64;
                    v30 = v32;
                }
                if (a1->f0x254_32 != 0) goto L_b111;
                v20 = sub_1416c6490(a1, *(uint64_u *)local_a8, v4, a6);
                return v20;
            case 10:
                if (a1->f0x254_32 == (uint32_t)v5) {
                    return 13;
                }
                v33 = (struct s_1416c3cc0_34 *)a1->f0x2b8_64;
                a1->f0x2b8_64 = v33->f0x0_64;
                v33->f0x0_64 = a1->f0x2c0_64;
                a1->f0x2c0_64 = (uint64_t)v33;
                v34 = (int32_t)(a3->f0x88_32 << 1) + shadow_3;
                v35 = (uint32_t)((fn_t)a3->f0x40_64)(a3, v34) /* likely */;
                if ((uint32_t)v35 != v33->f0x10_32) {
                    *(uint64_u *)v2 = v34;
                    return 7;
                }
                if ((uint32_t)memcmp(v33->f0x8_64, v34, (int64_t)v35) /* likely */ != 0) {
                    *(uint64_u *)v2 = v34;
                    return 7;
                }
                a1->f0x254_32 = a1->f0x254_32 - 1;
                if (a1->f0x70_64 == 0) {
                    if (a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, *(uint64_u *)local_a8);
                    }
                } else {
                    v36 = (void *)v33->f0x20_64;
                    if (a1->f0x1d0_8 != 0 && v36 != NULL) {
                        v37 = (void *)((int32_t)v33->f0x34_32 + v33->f0x18_64);
                        v38 = *(uint8_t *)v36;
                        v39 = v38;
                        while (v39 != 0) {
                            v36 = v36 + 1;
                            *(uint8_t *)v37 = v39;
                            v37 = v37 + 1;
                            v40 = *(uint8_t *)v36;
                            v39 = v40;
                        }
                        v41 = (void *)v33->f0x28_64;
                        if (a1->f0x1d1_8 != 0 && v41 != NULL) {
                            *(uint8_t *)v37 = a1->f0x374_8;
                            v37 = v37 + 1;
                            v42 = *(uint8_t *)v41;
                            v43 = v42;
                            while (v43 != 0) {
                                *(uint8_t *)v37 = v43;
                                v41 = v41 + 1;
                                v44 = *(uint8_t *)v41;
                                v37 = v37 + 1;
                                v43 = v44;
                            }
                        }
                        *(uint8_t *)v37 = 0;
                    }
                    ((fn_t)a1->f0x70_64)(a1->f0x8_64, v33->f0x18_64) /* likely */;
                }
                while (v33->f0x50_64 != 0) {
                    v45 = a1->f0xd0_64;
                    v46 = (struct s_1416c3cc0_35 *)v33->f0x50_64;
                    if (v45 != 0) {
                        ((fn_t)v45)(a1->f0x8_64, *(uint64_u *)v46->f0x0_64) /* likely */;
                    }
                    v33->f0x50_64 = *(uint64_u *)(v33->f0x50_64 + 8);
                    v46->f0x8_64 = a1->f0x2d0_64;
                    a1->f0x2d0_64 = (uint64_t)v46;
                    *(uint64_u *)(v46->f0x0_64 + 8) = v46->f0x10_64;
                }
                if (a1->f0x254_32 == 0) {
                    v20 = sub_1416c6490(a1, *(uint64_u *)local_a8, v4, a6);
                    return v20;
                }
                goto L_b111;
            case 11:
                v47 = a1->f0x78_64;
                if (v47 != 0) {
                    if (a3->f0x8c_8 != 0) {
                        v48 = shadow_3;
                        ((fn_t)v47)(a1->f0x8_64, v48, *(uint32_u *)local_a8 - (uint32_t)v48) /* likely */;
                        goto L_b111;
                    }
                    v49 = *(uint64_u *)local_a8;
                    *(uint64_u *)shadow_2 = a1->f0x58_64;
                    ((fn_t)a3->f0x78_64)(a3, &shadow_3, v49, shadow_2, a1->f0x60_64) /* likely */;
                    v50 = *(uint32_u *)shadow_2;
                    *(uint64_u *)v3 = shadow_3;
                    ((fn_t)v47)(a1->f0x8_64, a1->f0x58_64, v50 - a1->f0x58_32) /* likely */;
                    v51 = shadow_3;
                    if (v51 == *(uint64_u *)local_a8) goto L_b111;
                    do {
                        v52 = *(uint64_u *)local_a8;
                        *(uint64_u *)v2 = v51;
                        *(uint64_u *)shadow_2 = a1->f0x58_64;
                        ((fn_t)a3->f0x78_64)(a3, &shadow_3, v52, shadow_2, a1->f0x60_64) /* likely */;
                        v53 = *(uint32_u *)shadow_2;
                        *(uint64_u *)v3 = shadow_3;
                        ((fn_t)v47)(a1->f0x8_64, a1->f0x58_64, v53 - a1->f0x58_32) /* likely */;
                        v51 = shadow_3;
                    } while (v51 != *(uint64_u *)local_a8);
                    goto L_b111;
                }
                break;
            case 12:
                v54 = a1->f0x78_64;
                if (v54 != 0) {
                    v55 = a1->f0x8_64;
                    *(uint8_t *)shadow_2 = 10;
                    ((fn_t)v54)(v55, shadow_2, 1) /* likely */;
                    goto L_b111;
                }
                break;
            case 13:
                v56 = a1->f0x90_64;
                if (v56 == 0) {
                    if (a1->f0xa0_64 != 0) {
                        sub_1416c85f0(a1, a3, shadow_3, *(uint64_u *)local_a8);
                    }
                } else {
                    ((fn_t)v56)(a1->f0x8_64, 0x140000000) /* likely */;
                }
                v57 = (void *)a6;
                v20 = sub_1416c39a0(a1, a3, local_a8, v4, v57, a7);
                if ((uint32_t)v20 != 0) {
                    return v20;
                }
                if (*(uint64_u *)local_a8 != 0) goto L_b112;
                a1->f0x218_64 = (uint64_t)sub_1416c3720;
                return 0;
            case 14:
                v58 = (int32_t)a3->f0x88_32;
                v59 = (uint8_t)((fn_t)a3->f0x60_64)(a3, shadow_3 + v58, *(uint64_u *)local_a8 - v58) /* likely */;
                *(uint8_t *)shadow_0 = v59;
                if (v59 == 0) {
                    v60 = (int32_t)a3->f0x88_32;
                    v61 = (void *)sub_1416c7ff0((void *)v1 + 160, a3, shadow_3 + v60, *(uint64_u *)local_a8 - v60);
                    if (v61 == NULL) {
                        return 1;
                    }
                    v62 = (struct s_1416c3cc0_33 *)sub_1416c7320(a1, v1, v61, 0);
                    v63 = v1->f0x101_8;
                    v1->f0xb8_64 = v1->f0xc0_64;
                    if (v63 == 0 || v1->f0x102_8 != 0) {
                        if (v62 == NULL) {
                            return 11;
                        }
                        if (v62->f0x3a_8 == 0) {
                            return 24;
                        }
                    } else if (v62 == NULL) {
                        v64 = a1->f0xf0_64;
                        if (v64 == 0) break;
                        ((fn_t)v64)(a1->f0x8_64, v61, 0) /* likely */;
                        goto L_b111;
                    }
                    if (v62->f0x38_8 != 0) {
                        return 12;
                    }
                    if (v62->f0x30_64 != 0) {
                        return 15;
                    }
                    if (v62->f0x8_64 == 0) {
                        if (a1->f0xe0_64 != 0) {
                            v62->f0x38_8 = 1;
                            v65 = sub_1416c6980(a1);
                            v62->f0x38_8 = 0;
                            if (v65 == 0) {
                                return 1;
                            }
                            if ((uint32_t)((fn_t)a1->f0xe0_64)(a1->f0xe8_64, v65, v62->f0x20_64, v62->f0x18_64, v62->f0x28_64) /* likely */ == 0) {
                                return 21;
                            }
                            a1->f0x320_64 = a1->f0x328_64;
                            goto L_b111;
                        }
                    } else {
                        if (a1->f0x250_8 != 0) {
                            v20 = sub_1416c8040(a1, v62, 0) /* likely */;
                            if ((uint32_t)v20 != 0) {
                                return v20;
                            }
                            goto L_b111;
                        }
                        v66 = a1->f0xf0_64;
                        if (v66 != 0) {
                            ((fn_t)v66)(a1->f0x8_64, v62->f0x0_64, 0) /* likely */;
                            goto L_b111;
                        }
                    }
                } else {
                    v67 = a1->f0x78_64;
                    if (v67 != 0) {
                        ((fn_t)v67)(a1->f0x8_64, shadow_0, 1) /* likely */;
                        goto L_b111;
                    }
                }
                break;
            case 15:
                v68 = ((fn_t)a3->f0x58_64)(a3, shadow_3) /* likely */;
                if ((int32_t)v68 < 0) {
                    return 14;
                }
                if (a1->f0x78_64 != 0) {
                    v69 = sub_1416cf6b0((uint32_t)v68, local_98);
                    ((fn_t)a1->f0x78_64)(a1->f0x8_64, local_98, (uint32_t)v69) /* likely */;
                    goto L_b111;
                }
                break;
            case 16:
                if ((uint32_t)sub_1416c86d0(a1, a3, shadow_3, *(uint64_u *)local_a8) == 0) {
                    return 1;
                }
                goto L_b111;
            case 17:
                return 17;
            case 18:
                if ((uint32_t)sub_1416c8540(a1, a3, shadow_3, *(uint64_u *)local_a8) == 0) {
                    return 1;
                }
                goto L_b111;
            default:
                __unreachable();
            }
        }
        if (a1->f0xa0_64 != 0) {
            sub_1416c85f0(a1, a3, shadow_3, *(uint64_u *)local_a8);
        }
    L_b111:
        v57 = (void *)a6;
    L_b112:
        v70 = *(uint64_u *)local_a8;
        shadow_3 = v70;
        *(uint64_u *)v2 = v70;
        v71 = a1->f0x380_32;
        if (v71 == 2) {
            v20 = 35;
            break;
        }
        if (v71 == 3) {
            *(uint64_u *)v57 = *(uint64_u *)local_a8;
            v20 = 0;
            break;
        }
        v3 = (void *)local_90;
        v1 = (struct s_1416c3cc0_32 *)local_80;
        v5 = shadow_1;
    }
    return v20;
}
