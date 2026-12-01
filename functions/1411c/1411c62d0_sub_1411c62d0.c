/* sub_1411c62d0 @ 0x1411c62d0
 * 1237 bytes, 59 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c62ed __chkstk
 *   0x1411c62fe sub_1411c0340
 *   0x1411c6315 sub_1411c01f0
 *   0x1411c6366 sub_1411f30a0
 *   0x1411c636e sub_1403e9b40
 *   0x1411c6380 sub_1411f30a0
 *   0x1411c6388 sub_1411f3b90
 *   0x1411c63a1 sub_1411f30a0
 *   0x1411c63a9 sub_1411f3530
 *   0x1411c63ba sub_1411f30b0
 *   0x1411c6431 sub_1411e2570
 *   0x1411c646c sub_1411e2570
 *   0x1411c64b3 sub_14119e410
 *   0x1411c64c2 sub_14119e410
 *   0x1411c658e sub_1411bf8d0
 *   0x1411c65a3 sub_14119c780
 *   0x1411c65b5 sub_1411e2570
 *   0x1411c65c5 sub_14119c750
 *   0x1411c65d8 sub_1411c0340
 *   0x1411c66ba ssl3_finish_mac
 *   0x1411c675f (indirect)
 * structure: 34 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411c62d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c62d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint64_t f0x18_64; /* struct s_1411e2570_0 * */
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[92];
            uint64_t f0x88_64; /* struct s_1411c62d0_33 * */
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[1040];
            uint64_t f0x4b8_64; /* struct s_1411c62d0_32 * */
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[928];
            uint64_t f0x870_64; /* pointer */
            uint8_t _pad_0x878[16];
            uint64_t f0x888_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c62d0_0) == 2192, "");

struct s_1411c62d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint64_t f0x130_64;
            uint8_t f0x138_8;
            uint8_t _pad_0x139[7];
            uint8_t f0x140_8;
            uint8_t f0x141_8;
            uint8_t f0x142_8;
            uint8_t _pad_0x143[5];
            uint8_t f0x148_8;
            uint8_t f0x149_8;
            uint8_t _pad_0x14a[6];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
            uint8_t f0x152_8;
            uint8_t _pad_0x153[5];
            uint8_t f0x158_8;
            uint8_t f0x159_8;
            uint8_t f0x15a_8;
            uint8_t _pad_0x15b[157];
            uint32_t f0x1f8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[320];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[8];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c62d0_32) == 508, "");

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c62d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c62d0_33) == 16, "");

struct s_1411c62d0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c62d0_34) == 12, "");

// 0x1411c62d0 sub_1411c62d0 (1237 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c62d0(struct s_1411c62d0_0 *a1, uint32_t a2)
{
    struct s_1411c62d0_32 *v1, *v17, *v18, *v22, *v27;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v24, v25, v26, v28;
    void *v4, *v5;
    uint32_t v8;
    bool v9;
    struct s_1411c62d0_34 *v23;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_1411c0340(a1) == 0) {
        return 0xffffffff;
    }
    v1 = (struct s_1411c62d0_32 *)a1->f0x4b8_64;
    v2 = sub_1411c01f0(a1);
    if (v1->f0x130_64 < v2) {
        return 0xffffffff;
    }
    if (a1->f0xa0_64 == 0 && a2 == 22 && a1->f0x98_64 != v1->f0x140_64 + 12) {
        return 0xffffffff;
    }
    if (a1->f0x888_64 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x870_64;
        if (v4 != NULL) {
            if ((sub_1403e9b40(sub_1411f30a0(v4)) >> 21) & 1) {
                v3 = 0;
                goto L_b10;
            }
        }
        v3 = (int32_t)sub_1411f3b90(sub_1411f30a0(a1->f0x888_64));
    }
L_b10:
    v5 = (void *)a1->f0x870_64;
    if (v5 == NULL) {
        v6 = 0;
    } else if ((uint32_t)sub_1411f3530(sub_1411f30a0(v5)) != 2) {
        v6 = 0;
    } else {
        v6 = (int32_t)((uint32_t)sub_1411f30b0(a1->f0x870_64) << 1);
    }
    a1->f0x28_32 = 1;
    if (a1->f0x98_64 == 0) {
        return 0;
    }
    v7 = 0;
    v8 = 1;
    do {
        v9 = a2 != 22;
        if (!v9) {
            v10 = a1->f0xa0_64;
            if (v10 != 0) {
                if (v7 == 0) {
                    v7 = *(uint64_u *)(a1->f0x4b8_64 + 336);
                } else {
                    if (v10 < 13) {
                        return 0xffffffff;
                    }
                    a1->f0x98_64 = a1->f0x98_64 + 12;
                    a1->f0xa0_64 = v10 - 12;
                }
            }
        }
        v11 = (int32_t)((uint32_t)sub_1411e2570(a1->f0x18_64, 13, 0, 0) /* likely */ + 13) + v6 + v3;
        v12 = *(uint64_u *)(a1->f0x4b8_64 + 304);
        if (v12 > v11) {
            v13 = v12 - v11;
            if (v13 > 12) goto L_b27;
        }
        v14 = sub_1411e2570(a1->f0x18_64, 11, 0, 0) /* likely */;
        if ((int32_t)v14 < 1) {
            a1->f0x28_32 = 2;
            return v14;
        }
        v15 = v3 + 13 + v6;
        v16 = *(uint64_u *)(a1->f0x4b8_64 + 304);
        if (v16 <= v15 + 12) {
            return 0xffffffff;
        }
        v13 = v16 - v15;
    L_b27:
        if (a1->f0x98_32 <= v13) {
            v13 = a1->f0x98_64;
        }
        if (v13 > (uint32_t)sub_14119e410(a1)) {
            v13 = (uint32_t)sub_14119e410(a1);
        }
        if (!v9) {
            if (v13 < 12) {
                return 0xffffffff;
            }
            v17 = (struct s_1411c62d0_32 *)a1->f0x4b8_64;
            v17->f0x150_64 = v7;
            v17->f0x158_64 = v13 - 12;
            v18 = (struct s_1411c62d0_32 *)a1->f0x4b8_64;
            v19 = *(uint64_u *)(a1->f0x88_64 + 8) + a1->f0xa0_64;
            *(uint8_t *)v19 = v18->f0x138_8;
            *(uint8_t *)(v19 + 1) = v18->f0x142_8;
            *(uint8_t *)(v19 + 2) = v18->f0x141_8;
            *(uint8_t *)(v19 + 3) = v18->f0x140_8;
            *(uint8_t *)(v19 + 4) = v18->f0x149_8;
            *(uint8_t *)(v19 + 5) = v18->f0x148_8;
            *(uint8_t *)(v19 + 6) = v18->f0x152_8;
            *(uint8_t *)(v19 + 7) = v18->f0x151_8;
            *(uint8_t *)(v19 + 8) = v18->f0x150_8;
            *(uint8_t *)(v19 + 9) = v18->f0x15a_8;
            *(uint8_t *)(v19 + 10) = v18->f0x159_8;
            *(uint8_t *)(v19 + 11) = v18->f0x158_8;
        }
        v20 = a2;
        if ((int32_t)sub_1411bf8d0(a1, v20, *(uint64_u *)(a1->f0x88_64 + 8) + a1->f0xa0_64, v13, &shadow_2) > 0) {
            v21 = shadow_2;
            if (v13 != v21) {
                return 0xffffffff;
            }
            if (!v9) {
                v22 = (struct s_1411c62d0_32 *)a1->f0x4b8_64;
                if (v22->f0x1f8_32 == 0) {
                    v23 = (struct s_1411c62d0_34 *)(*(uint64_u *)(a1->f0x88_64 + 8) + a1->f0xa0_64);
                    if (v7 != 0 || a1->f0x0_32 == 256) {
                        v23 = (void *)v23 + 12;
                        v24 = v21 - 12;
                    } else {
                        v23->f0x0_8 = v22->f0x138_8;
                        v23->f0x1_8 = v22->f0x142_8;
                        v23->f0x2_8 = v22->f0x141_8;
                        v23->f0x3_8 = v22->f0x140_8;
                        v23->f0x4_8 = v22->f0x149_8;
                        v23->f0x5_8 = v22->f0x148_8;
                        v23->f0x6_16 = 0;
                        v23->f0x8_8 = 0;
                        v23->f0x9_8 = v22->f0x142_8;
                        v23->f0xa_8 = v22->f0x141_8;
                        v23->f0xb_8 = v22->f0x140_8;
                        v24 = shadow_2;
                    }
                    if ((uint32_t)ssl3_finish_mac(a1, v23, v24) == 0) {
                        return 0xffffffff;
                    }
                    v21 = shadow_2;
                }
            }
            v25 = a1->f0x98_64;
            if (v21 == v25) {
                v26 = a1->f0x4c0_64;
                if (v26 != 0) {
                    ((fn_t)v26)(1, a1->f0x0_32, v20, *(uint64_u *)(a1->f0x88_64 + 8), v25 + a1->f0xa0_64, a1, a1->f0x4c8_64) /* likely */;
                }
                a1->f0xa0_64 = 0;
                a1->f0x98_64 = 0;
                return 1;
            }
            a1->f0xa0_64 = a1->f0xa0_64 + v21;
            v27 = (struct s_1411c62d0_32 *)a1->f0x4b8_64;
            v28 = v21 - 12;
            a1->f0x98_64 = v25 - v21;
            v7 = v7 + v28;
            shadow_2 = v28;
            v27->f0x150_64 = v7;
            v27->f0x158_64 = 0;
        } else {
            if (v8 == 0) {
                return 0xffffffff;
            }
            if ((int32_t)sub_1411e2570(sub_14119c780(a1), 43, 0, 0) /* likely */ < 1) {
                return 0xffffffff;
            }
            if ((sub_14119c750(a1) >> 12) & 1) {
                return 0xffffffff;
            }
            if ((uint32_t)sub_1411c0340(a1) == 0) {
                return 0xffffffff;
            }
            v8 = 0;
        }
    } while (a1->f0x98_64 != 0);
    return 0;
}
