/* sub_1402a0590 @ 0x1402a0590
 * 1211 bytes, 78 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a05d7 sub_14027f660
 *   0x1402a060c (indirect)
 *   0x1402a065d sub_1402c4250
 *   0x1402a06c1 sub_1402c4290
 *   0x1402a0761 (indirect)
 *   0x1402a07a9 sub_1402c4250
 *   0x1402a081f sub_1402c4290
 *   0x1402a0887 sub_140271f90
 *   0x1402a08c7 sub_1402c4250
 *   0x1402a0933 sub_1402c4290
 *   0x1402a09e8 sub_1402c4290
 *   0x1402a0a14 sub_1402c4290
 * structure: 37 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a61f58 g_141a61f58 stored
 *   0x141a61f68 g_141a61f68 stored
 * interface:
 *   signature: void sub_1402a0590(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x44_32, f0x48_8, f0x54_32, f0x54_64, f0x60_64, f0x68_8, f0x74_32, f0x78_32, f0x80_64, f0x88_8, f0x94_32, f0x94_64, f0xa0_64, f0xa8_8, f0xb4_32, f0xb8_32, … (23 in all) */

struct s_14027f660_1; /* likely: accessed elsewhere (types.h) */

struct s_14027f660_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a0590_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0590_32) == 16, "");

struct s_1402a0590_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0590_33) == 20, "");

// 0x1402a0590 sub_1402a0590 (1211 bytes)
// likely: that there is no result (heuristic)
void sub_1402a0590(struct class_141a61eb0 *a1, void *a2, uint8_t a3, struct s_14027f660_1 *a4, uint64_t a5)
{
    uint32_t v1, v15, v16, v38, v39;
    int32_t v2, v3, v5, v17, v18, v20, v29;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v19, v22, v23, v24, v25, v26, v27, v28, v32, v33,
        v34, v40, v41;
    void *v6, *v21, *v30, *v31;
    struct s_1402a0590_33 *v35, *v36;
    struct s_1402a0590_32 *v37;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    a1->f0x48_8 = a3;
    if (a3 == 0) {
        *(uint64_u *)local_58 = 0xdd5e0b6bdd5e0b6b;
        *(uint64_u *)&local_58[8] = 0xdd5e0b6b;
        local_68 = u128(0x5d5e0b6b, 0x5d5e0b6b5d5e0b6b);
        VCALL(a2, 1)(a2, local_78, local_58, &local_68, &g_141a61f58, (void *)a1 + 80) /* likely */;
        v1 = a1->f0x54_32;
        v2 = v1 << 1;
        v3 = a1->f0x74_32;
        if (v2 >= v3) {
            if (v2 > v3) {
                if ((int32_t)a1->f0x78_32 < v2) {
                    if (v2 == 0) {
                        v4 = 0;
                    } else {
                        v4 = sub_1402c4250((int64_t)v2 << 6, 16) /* likely */;
                    }
                    v5 = a1->f0x74_32;
                    if (v5 < 1) {
                        v6 = (void *)a1 + 128;
                    } else {
                        v7 = v4;
                        v8 = v5;
                        do {
                            if (v7 != 0) {
                                v9 = v7 - v4 + a1->f0x80_64;
                                *(uint128_u *)v7 = *(uint128_u *)v9;
                                *(uint128_u *)(v7 + 16) = *(uint128_u *)(v9 + 16);
                                *(uint128_u *)(v7 + 32) = *(uint128_u *)(v9 + 32);
                                *(uint128_u *)(v7 + 48) = *(uint128_u *)(v9 + 48);
                            }
                            v7 = v7 + 64;
                            v8 = v8 - 1;
                        } while (v8 != 0);
                        v6 = (void *)a1 + 128;
                    }
                    v10 = *(uint64_u *)v6;
                    if (v10 != 0) {
                        if (a1->f0x88_8 != 0) {
                            sub_1402c4290(v10);
                        }
                        *(uint64_u *)v6 = 0;
                    }
                    a1->f0x88_8 = 1;
                    *(uint64_u *)v6 = v4;
                    a1->f0x78_32 = v2;
                }
            }
            if (v3 < v2) {
                v11 = (int64_t)v3 << 6;
                v12 = v2 - (int64_t)v3;
                do {
                    v13 = a1->f0x80_64 + v11;
                    if (v13 != 0) {
                        *(uint128_u *)v13 = 0;
                        *(uint128_u *)(v13 + 16) = 0;
                        *(uint128_u *)(v13 + 32) = 0;
                        *(uint128_u *)(v13 + 48) = 0;
                    }
                    v11 = v11 + 64;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
        }
        a1->f0x74_32 = v2;
        v14 = 0;
        v15 = v1;
    } else {
        sub_14027f660(a1, a4, a5, 1.0f);
        *(ptr_u *)local_58 = (void *)&g_141a61f68;
        *(ptr_u *)&local_58[8] = (void *)a1 + 144;
        *(ptr_u *)local_48 = a1;
        VCALL(a2, 1)(a2, local_58, (void *)a1 + 16, (void *)a1 + 32) /* likely */;
        v16 = a1->f0x94_32;
        v17 = v16 << 1;
        v18 = a1->f0xb4_32;
        if (v17 >= v18) {
            if (v17 > v18) {
                if ((int32_t)a1->f0xb8_32 < v17) {
                    if (v17 == 0) {
                        v19 = 0;
                    } else {
                        v19 = sub_1402c4250((int64_t)v17 << 4, 16) /* likely */;
                    }
                    v20 = a1->f0xb4_32;
                    if (v20 < 1) {
                        v21 = (void *)a1 + 192;
                    } else {
                        v22 = v19;
                        v23 = v20;
                        do {
                            if (v22 != 0) {
                                *(uint128_u *)v22 = *(uint128_u *)(a1->f0xc0_64 - v19 + v22);
                            }
                            v22 = v22 + 16;
                            v23 = v23 - 1;
                        } while (v23 != 0);
                        v21 = (void *)a1 + 192;
                    }
                    v24 = *(uint64_u *)v21;
                    if (v24 != 0) {
                        if (a1->f0xc8_8 != 0) {
                            sub_1402c4290(v24);
                        }
                        *(uint64_u *)v21 = 0;
                    }
                    a1->f0xc8_8 = 1;
                    *(uint64_u *)v21 = v19;
                    a1->f0xb8_32 = v17;
                }
            }
            if (v18 < v17) {
                v25 = (int64_t)v18 << 4;
                v26 = v17 - (int64_t)v18;
                do {
                    v27 = a1->f0xc0_64 + v25;
                    if (v27 != 0) {
                        *(uint128_u *)v27 = 0;
                    }
                    v25 = v25 + 16;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
        }
        a1->f0xb4_32 = v17;
        v14 = 0;
        v15 = v16;
    }
    a1->f0x44_32 = v14;
    sub_140271f90(a1, 0, v15);
    if (a1->f0x48_8 != 0) {
        if (a1->f0xdc_32 == 0) {
            if (a1->f0xe0_32 == 0) {
                v28 = sub_1402c4250(32, 16) /* likely */;
                v29 = a1->f0xdc_32;
                if (v29 < 1) {
                    v30 = (void *)a1 + 232;
                } else {
                    v31 = (void *)v28;
                    v32 = v29;
                    do {
                        if (v31 != NULL) {
                            v33 = (uint64_t)v31 - v28 + a1->f0xe8_64;
                            *(uint128_u *)v31 = *(uint128_u *)v33;
                            *(uint128_u *)(v31 + 16) = *(uint128_u *)(v33 + 16);
                        }
                        v31 = v31 + 32;
                        v32 = v32 - 1;
                    } while (v32 != 0);
                    v30 = (void *)a1 + 232;
                }
                v34 = *(uint64_u *)v30;
                if (v34 != 0) {
                    if (a1->f0xf0_8 != 0) {
                        sub_1402c4290(v34);
                    }
                    *(uint64_u *)v30 = v14;
                }
                a1->f0xf0_8 = 1;
                *(uint64_u *)v30 = v28;
                a1->f0xe0_32 = 1;
            }
            a1->f0xdc_32 = a1->f0xdc_32 + 1;
            v35 = (struct s_1402a0590_33 *)a1->f0xe8_64;
            if (v35 != NULL) {
                *(uint128_u *)v35 = *(uint128_u *)local_58;
                *(uint128_u *)&v35->f0x10_32 = *(uint128_u *)local_48;
            }
            v36 = (struct s_1402a0590_33 *)a1->f0xe8_64;
            v37 = (struct s_1402a0590_32 *)a1->f0xc0_64;
            v36->f0x0_16 = v37->f0x0_16;
            v36->f0x2_16 = v37->f0x2_16;
            v36->f0x4_16 = v37->f0x4_16;
            v36->f0x6_16 = v37->f0x6_16;
            v36->f0x8_16 = v37->f0x8_16;
            v36->f0xa_16 = v37->f0xa_16;
            v36->f0xc_32 = v14;
            v38 = *(uint32_u *)(a1->f0xc0_64 + 12);
            if ((uint8_t)(v38 >> 31) == 0) {
                v39 = 1;
            } else {
                v39 = -v38;
            }
            v36->f0x10_32 = v39;
        }
    }
    a1->f0xf8_32 = a1->f0xdc_32;
    v40 = a1->f0xa0_64;
    if (v40 != 0 && a1->f0xa8_8 != 0) {
        sub_1402c4290(v40);
    }
    a1->f0xa8_8 = 1;
    a1->f0xa0_64 = v14;
    a1->f0x94_64 = 0;
    v41 = a1->f0x60_64;
    if (v41 != 0 && a1->f0x68_8 != 0) {
        sub_1402c4290(v41);
    }
    a1->f0x68_8 = 1;
    a1->f0x60_64 = v14;
    a1->f0x54_64 = 0;
    return;
}
