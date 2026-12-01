/* sub_1409c0720 @ 0x1409c0720
 * 2203 bytes, 103 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2510, unwind sub_1419d2530, unwind sub_1419d2540
 * calls:
 *   0x1409c0765 sub_1405778a0
 *   0x1409c078f sub_1409a86a0
 *   0x1409c07a2 sub_14045cdb0
 *   0x1409c07fc sub_1405778a0
 *   0x1409c084c (indirect)
 *   0x1409c08b7 sub_1405778a0
 *   0x1409c0904 (indirect)
 *   0x1409c0954 (indirect)
 *   0x1409c0963 sub_1405778a0
 *   0x1409c09b3 (indirect)
 *   0x1409c09c2 sub_1405778a0
 *   0x1409c0a0c (indirect)
 *   0x1409c0a1b sub_1405778a0
 *   0x1409c0a69 (indirect)
 *   0x1409c0a88 (indirect)
 *   0x1409c0a9c sub_1405778a0
 *   0x1409c0ae6 (indirect)
 *   0x1409c0b03 (indirect)
 *   0x1409c0b66 sub_140550340
 *   0x1409c0b73 atexit
 *   0x1409c0bb6 sub_1405778a0
 *   0x1409c0c08 (indirect)
 *   0x1409c0d85 sub_1405778a0
 *   0x1409c0d98 sub_140580dc0
 *   0x1409c0de4 sub_1405778a0
 *   0x1409c0e32 (indirect)
 *   0x1409c0e41 sub_1405778a0
 *   0x1409c0e89 (indirect)
 *   0x1409c0ef7 sub_140550340
 *   0x1409c0f04 atexit
 *   0x1409c0f25 sub_1405778a0
 *   0x1409c0f74 (indirect)
 * tail calls:
 *   sub_1404a1930
 * structure: 56 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b87520 g_141b87520 stored
 *   0x141d06a60 g_141d06a60 stored
 *   0x1424f39b0 g_1424f39b0 write|arg 8
 *   0x1424f39c0 g_1424f39c0 write 16
 *   0x1424f39d0 g_1424f39d0 read|write 1,4
 *   0x1424f39d8 g_1424f39d8 read|write 8
 *   0x1424f39e0 g_1424f39e0 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fef08 g_1424fef08 read 8
 *   0x142500840 g_142500840 write|arg 8
 *   0x142500850 g_142500850 write 16
 *   0x142500860 g_142500860 read|write 1,4
 *   0x142500868 g_142500868 read|write 8
 *   0x142500870 g_142500870 read|write 4
 * interface:
 *   signature: void sub_1409c0720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1409c0720_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* struct s_1409c0720_33 * */
    uint8_t _pad_0xf8[56];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_3) == 305, "");

struct s_1409c0720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_2) == 304, "");

struct s_1409c0720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_1) == 104, "");

struct s_1409c0720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint16_t f0x1e8_16;
    uint16_t f0x1ea_16;
    uint16_t f0x1ec_16;
    uint8_t _pad_0x1ee[6];
    uint16_t f0x1f4_16;
    uint16_t f0x1f6_16;
    uint16_t f0x1f8_16;
    uint16_t f0x1fa_16;
    uint16_t f0x1fc_16;
    uint16_t f0x1fe_16;
    uint16_t f0x200_16;
    uint16_t f0x202_16;
    uint16_t f0x204_16;
    uint16_t f0x206_16;
    uint16_t f0x208_16;
    uint16_t f0x20a_16;
    uint16_t f0x20c_16;
    uint16_t f0x20e_16;
    uint16_t f0x210_16;
    uint8_t _pad_0x212[4];
    uint16_t f0x216_16;
    uint16_t f0x218_16;
    uint16_t f0x21a_16;
    uint16_t f0x21c_16;
    uint16_t f0x21e_16;
    uint16_t f0x220_16;
    uint16_t f0x222_16;
    uint16_t f0x224_16;
    uint16_t f0x226_16;
    uint16_t f0x228_16;
    uint8_t _pad_0x22a[6];
    uint16_t f0x230_16;
    uint16_t f0x232_16;
    uint16_t f0x234_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_0) == 566, "");

struct s_1409c0720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1409c0720_35 * */
    uint8_t _pad_0x20[1268];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_32) == 1304, "");

struct s_1409c0720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[196];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_33) == 437, "");

struct s_1409c0720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_34) == 48, "");

struct s_1409c0720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[56];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_35) == 972, "");

struct s_1409c0720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_1409c0720_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_36) == 1616, "");

struct s_1409c0720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1409c0720_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_37) == 288, "");

struct s_1409c0720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0720_38) == 48, "");

// 0x1409c0720 sub_1409c0720 (2203 bytes)
// likely: that there is no result (heuristic)
void sub_1409c0720(struct s_1409c0720_0 *a1, struct s_1409c0720_1 *a2, struct s_1409c0720_2 *a3, struct s_1409c0720_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1409c0720_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v11, v16, v19, v22, v26, v31, v35, v40, v41, v42, v43, v44, v45, v46,
        v48, v52, v57, v60, v63;
    uint16_t v5, v10, v15, v18, v21, v25, v56, v59;
    void *v7, *v12, *v14, *v17, *v20, *v23, *v24, *v27, *v28, *v33, *v49, *v58, *v61, *v65;
    struct s_1409c0720_33 *v9;
    bool v13;
    uint64_t v29, v30, v32, v38, v47, v51, v53, v62, v64;
    float v34;
    struct s_1409c0720_35 *v36;
    int8_t v37;
    int32_t v39, v50, v55;
    uint8_t v54;
    uint8_t local_88[16];
    uint32_t local_78;
    uint8_t local_74[8];
    uint32_t local_6c;
    uint128_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    shadow_0 = a2->f0x60_64;
    v1 = (struct s_1409c0720_32 *)a6;
    sub_1409a86a0(a1, &shadow_0, a3, a4, a5, v1);
    sub_14045cdb0((void *)a1 + 84, a2, (void *)v1 + 456);
    v2 = a4->f0xe8_32 & 2;
    if (v1->f0x514_32 == 0) {
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else if (v2 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (a7 == 0) {
        if (v3 == 0) {
            v4 = 0x3f800000;
        } else {
            v4 = 0xbf800000;
        }
    } else if (v3 == 0) {
        v4 = 0xbf800000;
    } else {
        v4 = 0x3f800000;
    }
    a7 = v4;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v5 = a1->f0x1ec_16;
    v6 = v5 > 3 ? 4 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 134)(v7, a2->f0x60_64, a1->f0x1e8_16, a1->f0x1ea_16, v6, &a7, 0xffffffff) /* likely */;
    }
    if (a1->f0x1f8_16 != 0) {
        *(uint32_u *)&a6 = 0xc7800000;
        *(uint32_u *)((uint8_t *)&a6 + 4) = 0x47800000;
        v8 = a4->f0xe8_32;
        if ((v8 >> 18) & 1) {
            v9 = (struct s_1409c0720_33 *)a4->f0xf0_64;
            if (v9 != NULL && (v9->f0x1b4_8 & 2) == 0 && ((uint8_t)v8 & 0x10) == 0) {
                *(uint32_u *)&a6 = v9->f0xe8_32;
                *(uint32_u *)((uint8_t *)&a6 + 4) = v9->f0xec_32;
            }
        }
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v10 = a1->f0x1f8_16;
        v11 = v10 > 7 ? 8 : (uint32_t)v10;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 134)(v12, a2->f0x60_64, a1->f0x1f4_16, a1->f0x1f6_16, v11, &a6, 0xffffffff) /* likely */;
        }
    }
    v13 = a3 == NULL;
    if (!v13) {
        if (a1->f0x1fe_16 != 0 || a1->f0x20a_16 != 0) {
            local_68 = u128(0x3f80000000000000, 0x0);
            v14 = (void *)a3->f0x8_64;
            VCALL(v14, 19)(v14, v1, local_88, &local_78, &local_68) /* likely */;
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v15 = a1->f0x1fe_16;
            v16 = v15 > 11 ? 12 : (uint32_t)v15;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 134)(v17, a2->f0x60_64, a1->f0x1fa_16, a1->f0x1fc_16, v16, local_88, 0xffffffff) /* likely */;
            }
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v18 = a1->f0x204_16;
            v19 = v18 > 11 ? 12 : (uint32_t)v18;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_1424f43b0;
                VCALL(v20, 134)(v20, a2->f0x60_64, a1->f0x200_16, a1->f0x202_16, v19, &local_78, 0xffffffff) /* likely */;
            }
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v21 = a1->f0x20a_16;
            v22 = v21 > 15 ? 16 : (uint32_t)v21;
            if (v22 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 134)(v23, a2->f0x60_64, a1->f0x206_16, a1->f0x208_16, v22, &local_68, 0xffffffff) /* likely */;
            }
        }
        if (a1->f0x210_16 != 0) {
            v24 = (void *)a3->f0x8_64;
            a7 = (uint32_t)VCALL(v24, 21)(v24, v1) /* likely */;
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v25 = a1->f0x210_16;
            v26 = v25 > 3 ? 4 : (uint32_t)v25;
            if (v26 != 0) {
                v27 = *(ptr_u *)&g_1424f43b0;
                VCALL(v27, 134)(v27, a2->f0x60_64, a1->f0x20c_16, a1->f0x20e_16, v26, &a7, 0xffffffff) /* likely */;
            }
        }
        if (a1->f0x232_16 != 0) {
            v28 = (void *)a3->f0x128_64;
            v29 = VCALL(v28, 16)(v28) /* likely */;
            if (v29 == 0) {
                v30 = *(uint64_u *)(*(uint64_u *)&g_1424fef08 + 40);
            } else {
                v30 = *(uint64_u *)v29;
                if (v30 == 0) {
                    v30 = *(uint64_u *)(*(uint64_u *)&g_1424fef08 + 40);
                }
            }
            v31 = *(uint32_u *)&g_142500870;
            if (((uint8_t)v31 & 1) == 0) {
                *(uint32_u *)&g_142500870 = v31 | 1;
                *(uint128_u *)&g_142500850 = 0;
                *(uint32_u *)&g_142500860 = *(uint32_u *)&g_142500860 & 0xfffffffe;
                *(ptr_u *)&g_142500840 = (void *)&g_141d06a60;
                *(uint64_u *)&g_142500868 = 0;
                sub_140550340(&g_142500840);
                atexit(sub_141a11df0);
            }
            if ((*(uint8_t *)&g_142500860 & 1) == 0) {
                for (;;) {
                }
            }
            v32 = *(uint64_u *)&g_142500868;
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            if (a1->f0x232_16 != 0) {
                v33 = *(ptr_u *)&g_1424f43b0;
                VCALL(v33, 107)(v33, a2->f0x60_64, a1->f0x230_16, a1->f0x234_16, v32, v30, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
            }
        }
    }
    if (a1->f0x216_16 == 0) {
        sub_1404a1930((void *)a1 + 288, a2, a3); return;
    }
    if (v13) {
        v34 = 1.0f;
        v35 = 0;
    } else {
        v36 = (struct s_1409c0720_35 *)v1->f0x18_64;
        if (v36 == NULL) {
            v34 = 1.0f;
            v35 = 0;
        } else {
            v37 = a4->f0x130_8;
            v38 = a3->f0x10_64;
            v39 = v36->f0x3c8_32;
            if (v39 == 0) {
                v34 = 1.0f;
                v35 = 0;
            } else {
                v40 = ((uint32_t)v38 << 8) ^ (0x9e3779b9 - (uint32_t)v38);
                v41 = -(uint32_t)(v38 + v40) ^ (v40 >> 13);
                v42 = ((uint32_t)v38 - v41 - v40) ^ (v41 >> 12);
                v43 = (v40 - v42 - v41) ^ (v42 << 16);
                v44 = (v41 - v43 - v42) ^ (v43 >> 5);
                v45 = (v42 - v44 - v43) ^ (v44 >> 3);
                v46 = (v45 << 10) ^ (v43 - v45 - v44);
                v47 = v36->f0x3c0_64;
                v48 = *(uint32_u *)(((v47 == 0 ? (uint64_t)v36 + 952 : 0) | v47) + ((((int32_t)(v44 - v46 - v45) ^ ((uint64_t)v46 >> 15)) & ((int64_t)v39 - 1)) << 2));
                if (v48 == -1) {
                    v34 = 1.0f;
                    v35 = 0;
                } else {
                    v49 = (void *)v36->f0x380_64;
                    v50 = v48;
                    for (;;) {
                        v51 = ((int64_t)v50 << 5) + (uint64_t)v49;
                        if (*(uint64_u *)v51 == v38) break;
                        v52 = *(uint32_u *)(v51 + 24);
                        if (v52 == -1) {
                            v34 = 1.0f;
                            v35 = 0;
                            goto L_b79;
                        }
                        v50 = v52;
                    }
                    v53 = v51 == 0 ? 0 : v51 + 8;
                    if (v53 == 0) {
                        v34 = 1.0f;
                        v35 = 0;
                    } else if (v37 == -1) {
                        v34 = *(float_u *)(v53 + 4);
                        v35 = *(uint32_u *)(v53 + 12);
                    } else {
                        v54 = *(uint8_t *)(v53 + 1);
                        if (v54 == 255) {
                            v34 = *(float_u *)(v53 + 4);
                            v35 = *(uint32_u *)(v53 + 12);
                        } else {
                            v34 = *(float_u *)(v53 + 4);
                            if ((uint8_t)v37 != v54) {
                                v34 = 1.0f - v34;
                            }
                            v55 = (uint32_t)v37 & 0x80000001;
                            if (v55 > -1) {
                                v35 = v55;
                            } else {
                                v35 = ((uint32_t)(v55 - 1) | 0xfffffffe) + 1;
                            }
                        }
                    }
                }
            }
        }
    }
L_b79:
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    sub_140580dc0(a2->f0x60_64, (void *)a1 + 530, 0.99f > v34);
    if (0.99f > v34) {
        local_78 = as_u32(v34);
        if (v35 != 1) {
            *(uint64_u *)local_74 = 0x3f800000;
        } else {
            *(uint32_u *)local_74 = 0xbf800000;
            *(uint32_u *)&local_74[4] = 0x3f800000;
        }
        local_6c = 0;
        local_68 = u128(0xbc8000003c800000, 0x0);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v56 = a1->f0x21c_16;
        v57 = v56 > 15 ? 16 : (uint32_t)v56;
        if (v57 != 0) {
            v58 = *(ptr_u *)&g_1424f43b0;
            VCALL(v58, 134)(v58, a2->f0x60_64, a1->f0x218_16, a1->f0x21a_16, v57, &local_78, 0xffffffff) /* likely */;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v59 = a1->f0x222_16;
        v60 = v59 > 15 ? 16 : (uint32_t)v59;
        if (v60 != 0) {
            v61 = *(ptr_u *)&g_1424f43b0;
            VCALL(v61, 134)(v61, a2->f0x60_64, a1->f0x21e_16, a1->f0x220_16, v60, &local_68, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x226_16 == 0) {
        sub_1404a1930((void *)a1 + 288, a2, a3); return;
    }
    v62 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1608) + 280) + 40);
    v63 = *(uint32_u *)&g_1424f39e0;
    if (((uint8_t)v63 & 1) == 0) {
        *(uint32_u *)&g_1424f39e0 = v63 | 1;
        *(uint128_u *)&g_1424f39c0 = 0;
        *(uint32_u *)&g_1424f39d0 = *(uint32_u *)&g_1424f39d0 & 0xfffffffe;
        *(ptr_u *)&g_1424f39b0 = (void *)&g_141b87520;
        *(uint64_u *)&g_1424f39d8 = 0;
        sub_140550340(&g_1424f39b0);
        atexit(sub_141a04010);
    }
    if ((*(uint8_t *)&g_1424f39d0 & 1) == 0) {
        for (;;) {
        }
    }
    v64 = *(uint64_u *)&g_1424f39d8;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    if (a1->f0x226_16 != 0) {
        v65 = *(ptr_u *)&g_1424f43b0;
        VCALL(v65, 107)(v65, a2->f0x60_64, a1->f0x224_16, a1->f0x228_16, v64, v62, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    sub_1404a1930((void *)a1 + 288, a2, a3); return;
}
