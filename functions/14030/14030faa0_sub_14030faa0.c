/* sub_14030faa0 @ 0x14030faa0
 * 980 bytes, 60 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030fad6 sub_1403105e0
 *   0x14030fb10 sub_140324c10
 *   0x14030fb92 (indirect)
 *   0x14030fbae sub_140303d60
 *   0x14030fc48 memmove (import)
 *   0x14030fc96 sub_140324820
 *   0x14030fca6 sub_1417096b8
 *   0x14030fd02 (indirect)
 *   0x14030fd88 memmove (import)
 *   0x14030fdbf sub_140324820
 *   0x14030fdcf sub_1417096b8
 *   0x14030fe2f sub_14030df00
 *   0x14030fe50 sub_14030faa0
 * structure: 34 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: i64@rax sub_14030faa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030faa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[15];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030faa0_0) == 372, "");

struct s_1403105e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14030faa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030faa0_32) == 8, "");

struct s_14030faa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030faa0_33) == 16, "");

struct s_14030faa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030faa0_34) == 24, "");

struct s_14030faa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030faa0_35) == 16, "");

// 0x14030faa0 sub_14030faa0 (980 bytes)
// likely: the result (heuristic)
uint64_t sub_14030faa0(struct s_14030faa0_0 *a1)
{
    void *v1, *v2, *v9, *v10, *v11, *v12, *v13, *v16, *v30;
    int32_t v3, v8, v15, v17, v20, v21, v22, v24, v29, v31, v34, v35, v36, v37, v39, v41, v43;
    uint64_t v4, v5, v7, v14, v23, v26, v38, v40, v42;
    struct s_14030faa0_32 *v6;
    int64_t v18, v32;
    uint32_t v19, v33;
    struct s_14030faa0_33 *v25;
    struct s_14030faa0_34 *v27;
    struct s_14030faa0_35 *v28;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1->f0x138_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x140_32 << 3);
    while (v1 != v2) {
        sub_1403105e0(a1, *(uint64_u *)v1);
        v1 = v1 + 8;
    }
    v3 = a1->f0x144_32;
    a1->f0x140_32 = 0;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
    } else {
        a1->f0x144_32 = 0;
        v5 = a1->f0x138_64;
        if (v5 == 0) {
            v4 = (uint32_t)v3;
        } else {
            v4 = sub_140324c10(v5, 0, 8) /* likely */;
            a1->f0x138_64 = v4;
        }
    }
    if (a1->f0x158_8 != 0) {
        return v4;
    }
    a1->f0x158_8 = 0;
    shadow_1 = 0;
    v6 = (void *)a1 + 328;
    if ((int32_t)a1->f0x150_32 >= 1) {
        local_78 = (uint64_t)v6;
        shadow_3 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)(v6->f0x0_64 + v7);
            v10 = v9 + 8;
            if (*(uint64_u *)v10 == 0) goto continue_b53;
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                if ((uint32_t)VCALL(v11, 14)(v11) /* likely */ == 0) {
                    local_60 = 0;
                    local_58 = 0;
                    sub_140303d60(&local_70, v9);
                    v12 = v9 + 32;
                    local_50 = *(uint64_u *)v12;
                    v13 = v9 + 24;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        v15 = *(uint32_u *)&g_1424f2068;
                        if (v15 >= 1) {
                            v16 = *(ptr_u *)&g_1424f2060;
                            v17 = 0;
                            v18 = 0;
                            v19 = *(uint64_u *)v16 != v14;
                            v20 = 0;
                            do {
                                v21 = v17 + 1;
                                v18 = v18 + 1;
                                if (v21 >= v15) {
                                    v22 = v21;
                                } else {
                                    v23 = *(uint64_u *)v13;
                                    v22 = v21;
                                    while (v19 == (*(uint64_u *)(v16 + (v18 << 3)) != v23)) {
                                        v22 = v22 + 1;
                                        v18 = v18 + 1;
                                        if (v18 >= v15) break;
                                    }
                                }
                                v24 = v22 - v17;
                                if (v19 == 0) goto continue_b23;
                                if (v20 != v17) {
                                    memmove(v16 + ((int64_t)v20 << 3), v16 + ((int64_t)v17 << 3), (int64_t)v24 << 3, v16) /* likely */;
                                    v16 = *(ptr_u *)&g_1424f2060;
                                }
                                v20 = v20 + v24;
                            continue_b23:
                                v17 = v22;
                                v19 = v19 ^ 1;
                            } while (v17 < v15);
                            *(uint32_u *)&g_1424f2068 = v20;
                            a1 = (struct s_14030faa0_0 *)shadow_0;
                            v7 = shadow_3;
                        }
                        v25 = *(ptr_u *)v13;
                        if (v25 != NULL) {
                            v25->f0x8_64 = 0;
                            v26 = v25->f0x0_64;
                            if (v26 != 0) {
                                sub_140324820(v26) /* likely */;
                                v25->f0x0_64 = 0;
                            }
                            sub_14038f780();
                        }
                        *(uint64_u *)v13 = 0;
                        v8 = shadow_1;
                    }
                    local_88 = 0;
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v12 = 0;
                    shadow_2 = local_50;
                    v27 = (struct s_14030faa0_34 *)local_70;
                    if ((v27->f0x10_64 & 0x2000000200000000) == 0) {
                        local_80 = 0;
                        VCALL(v27, 69)(v27, 0, &local_70, &shadow_2, 0) /* likely */;
                    }
                    v28 = (struct s_14030faa0_35 *)local_58;
                    if (v28 == NULL) {
                        v6 = (void *)a1 + 328;
                    } else {
                        v29 = *(uint32_u *)&g_1424f2068;
                        if (v29 >= 1) {
                            v30 = *(ptr_u *)&g_1424f2060;
                            v31 = 0;
                            v32 = 0;
                            v33 = *(uint64_u *)v30 != (uint64_t)v28;
                            v34 = 0;
                            v35 = v29;
                            do {
                                v36 = v31 + 1;
                                v32 = v32 + 1;
                                if (v32 < v29) {
                                    while (v33 == (*(uint64_u *)(v30 + (v32 << 3)) != (uint64_t)v28)) {
                                        v36 = v36 + 1;
                                        v32 = v32 + 1;
                                        if (v32 >= v29) break;
                                    }
                                }
                                v37 = v36 - v31;
                                if (v33 == 0) goto continue_b43;
                                if (v34 != v31) {
                                    memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                                    v35 = v29;
                                    v30 = *(ptr_u *)&g_1424f2060;
                                    v28 = (struct s_14030faa0_35 *)local_58;
                                }
                                v34 = v34 + v37;
                            continue_b43:
                                v31 = v36;
                                v33 = v33 ^ 1;
                            } while (v31 < v35);
                            *(uint32_u *)&g_1424f2068 = v34;
                        }
                        if (v28 != NULL) {
                            v28->f0x8_64 = 0;
                            v38 = v28->f0x0_64;
                            if (v38 != 0) {
                                sub_140324820(v38) /* likely */;
                                v28->f0x0_64 = 0;
                            }
                            sub_14038f780();
                        }
                        v8 = shadow_1;
                        v7 = shadow_3;
                        a1 = (struct s_14030faa0_0 *)shadow_0;
                        v6 = (struct s_14030faa0_32 *)local_78;
                    }
                    goto continue_b53;
                }
            }
            v6 = (void *)a1 + 328;
        continue_b53:
            v39 = v8 + 1;
            shadow_1 = v39;
            v7 = v7 + 40;
            shadow_3 = v7;
            v8 = v39;
        } while (v8 < (int32_t)a1->f0x150_32);
    }
    v4 = sub_14030df00(v6, 0);
    if ((int32_t)a1->f0x170_32 < 1) {
        return v4;
    }
    v40 = 0;
    v41 = 0;
    do {
        v4 = a1->f0x168_64;
        v42 = *(uint64_u *)(v40 + v4);
        if (v42 != 0) {
            v4 = sub_14030faa0(v42) /* likely */;
        }
        v43 = v41 + 1;
        v40 = v40 + 8;
        v41 = v43;
    } while (v41 < (int32_t)a1->f0x170_32);
    return v4;
}
