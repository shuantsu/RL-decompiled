/* sub_140fa33c0 @ 0x140fa33c0
 * 910 bytes, 67 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3592 sub_141009df0
 *   0x140fa35f5 sub_14100a3d0
 *   0x140fa3693 sub_14100a340
 * structure: 38 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa33c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i8 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 49 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa33c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_3) == 16, "");

struct s_140fa33c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_2) == 16, "");

struct s_140fa33c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_0) == 12, "");

struct s_140fa33c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_32) == 44, "");

struct s_140fa33c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_33) == 16, "");

struct s_140fa33c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33c0_34) == 16, "");

// 0x140fa33c0 sub_140fa33c0 (910 bytes)
// likely: the result (heuristic)
int32_t sub_140fa33c0(struct s_140fa33c0_0 *a1, uint32_t a2, struct s_140fa33c0_2 *a3, struct s_140fa33c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    void *v1, *v2, *v6, *v7, *v17, *v23;
    uint8_t v3, v12;
    struct s_140fa33c0_34 *v4;
    struct s_140fa33c0_33 *v5;
    uint64_t v8, v14, v18, v20, v22, v25, v27, v30;
    struct s_140fa33c0_32 *v9;
    uint32_t v10, v13, v15, v16, v19, v21, v24, v26, v28, v29, v31, v32;
    bool v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a11;
    v4 = (struct s_140fa33c0_34 *)a9;
    v5 = (struct s_140fa33c0_33 *)a10;
    v6 = (void *)a6;
    v7 = (void *)a5;
    if (a1 == NULL) {
        return 31;
    }
    if (a2 == 0) {
        return 31;
    }
    v8 = a2 + (uint64_t)a1;
    v9 = (void *)a1 + 12;
    *(uint32_u *)v7 = 0;
    *(uint32_u *)v6 = 0;
    if ((uint64_t)v9 > v8) {
        return 7;
    }
    v10 = a1->f0x0_32;
    v11 = v10 != 0x46464952;
    if (v11) {
        if (v10 != 0x47554c50 && v10 != 0x4944494d) {
            return 7;
        }
        v9 = (void *)a1 + 8;
    } else if (a1->f0x8_32 != 0x45564157) {
        return 7;
    }
    if (v11) {
        return 7;
    }
    v12 = 0;
    for (;;) {
        v13 = (uint32_t)v8 - (uint32_t)(uint64_t)v9;
        if (v13 < 8) break;
        v14 = v9->f0x0_64;
        *(uint64_u *)shadow_0 = v14;
        if (v13 - 8 < (uint32_t)(v14 >> 32) && (uint32_t)v14 != 0x61746164) break;
        if ((uint32_t)v14 > 0x61746164) {
            if ((uint32_t)v14 == 0x6b656573) {
                if (v5 != NULL) {
                    v5->f0x0_32 = *(uint32_u *)&shadow_0[4];
                    v5->f0x8_64 = (uint64_t)&v9->f0x8_32;
                    v12 = v12 | 0x10;
                }
            } else if ((uint32_t)v14 == 0x6c62616c) {
                if ((v12 & 4) != 0 && a4 != NULL) {
                    v15 = a4->f0x0_32;
                    v16 = v9->f0x8_32;
                    if (v15 != 0) {
                        v17 = (void *)a4->f0x8_64;
                        v18 = 0;
                        while (*(uint32_u *)(v17 + v18 * 24) != v16) {
                            v19 = (uint32_t)v18 + 1;
                            if (v19 >= v15) goto L_b57;
                            v18 = v19;
                        }
                        sub_14100a340(a4, v18, (void *)v9 + 12, *(uint32_u *)&shadow_0[4] - 4);
                    }
                }
            } else if ((uint32_t)v14 == 0x6c706d73) {
                if (v9->f0x24_32 != 0) {
                    v20 = v9->f0x28_32 + (uint64_t)&v9->f0x8_32;
                    *(uint32_u *)v7 = *(uint32_u *)(v20 + 44);
                    *(uint32_u *)v6 = *(uint32_u *)(v20 + 48);
                }
                v12 = v12 | 8;
            }
        } else {
            if ((uint32_t)v14 == 0x61746164) {
                if ((v12 & 1) == 0) {
                    return 7;
                }
                *(uint32_u *)v2 = *(uint32_u *)&shadow_0[4];
                *(uint32_u *)v1 = (uint32_t)(uint64_t)&v9->f0x8_32 - (uint32_t)(uint64_t)a1;
                return 1;
            }
            if ((uint32_t)v14 == 0x20646b61) {
                if (v4 != NULL) {
                    v4->f0x0_32 = *(uint32_u *)&shadow_0[4];
                    v4->f0x8_64 = (uint64_t)&v9->f0x8_32;
                }
            } else if ((uint32_t)v14 == 0x20657563) {
                if ((v12 & 1) == 0) {
                    return 7;
                }
                if ((v12 & 4) == 0 && a4 != NULL) {
                    v21 = v9->f0x8_32;
                    if (v21 != 0) {
                        v22 = sub_141009df0(a4, v21);
                        if ((uint32_t)v22 != 1) {
                            return v22;
                        }
                        if (a4->f0x0_32 != 0) {
                            v23 = (void *)v9 + 12;
                            v24 = 0;
                            do {
                                v25 = *(uint128_u *)v23;
                                v26 = v24 + 1;
                                v27 = (uint64_t)v24 * 24;
                                *(uint32_u *)(v27 + a4->f0x8_64) = v25;
                                *(uint32_u *)(v27 + a4->f0x8_64 + 4) = (uint32_t)(v25 >> 32);
                                *(uint64_u *)(v27 + a4->f0x8_64 + 8) = 0;
                                v23 = v23 + 24;
                                v24 = v26;
                            } while (v24 < a4->f0x0_32);
                        }
                        sub_14100a3d0(a4);
                    }
                    v12 = v12 | 4;
                }
            } else if ((uint32_t)v14 == 0x20746d66) {
                if ((v12 & 1) == 0) {
                    a3->f0x0_32 = *(uint32_u *)&shadow_0[4];
                    a3->f0x8_64 = (uint64_t)&v9->f0x8_32;
                    v28 = v9->f0x1c_32;
                    if (v3 == 0 && ((uint16_t)(uint8_t)v28 != v9->f0xa_16 || (v28 & 0xf00) >= 513)) {
                        if (v28 == 0) {
                            v29 = 0;
                        } else {
                            v29 = 0;
                            v30 = v28;
                            do {
                                v29 = v29 + 1;
                                v31 = (uint32_t)v30 & (uint32_t)(v30 - 1);
                                v30 = v31;
                            } while (v31 != 0);
                        }
                        v9->f0x1c_32 = (v28 << 12) | (uint8_t)v29 | 0x100;
                    }
                    v12 = v12 | 1;
                }
            } else if ((uint32_t)v14 == 0x5453494c) {
                *(uint32_u *)&shadow_0[4] = 4;
            }
        }
    L_b57:
        v32 = *(uint32_u *)&shadow_0[4];
        v9 = (void *)v9 + 8 + v32;
        if (((uint8_t)v32 & 1) != 0 && *(uint8_t *)v9 == 0) {
            v9 = (void *)v9 + 1;
            if ((uint64_t)v9 > v8) {
                return 7;
            }
        }
    }
    return 8;
}
