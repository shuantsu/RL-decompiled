/* sub_141166dc0 @ 0x141166dc0
 * 709 bytes, 35 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141166fa0 sub_14112e580
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141166dc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141166dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166dc0_32) == 108, "");

// 0x141166dc0 sub_141166dc0 (709 bytes)
// likely: the result (heuristic)
int32_t sub_141166dc0(int64_t a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v13, *v14, *v22, *v23, *v26, *v31;
    int64_t v2, v6, v10, v34;
    uint64_t v3, v4, v11, v20, v27, v29, v35;
    int32_t v5, v7, v8, v9, v19, v21, v33;
    struct s_141166dc0_32 *v12;
    uint32_t v15, v16, v17, v18, v24, v25, v28, v30, v32;
    bool v36;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1 + 16;
    if (*(int32_u *)v3 < 1) {
        *(uint64_u *)v1 = 0;
        return 0;
    }
    v4 = 0;
    v5 = 0;
    v6 = a1;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v4 + *(uint64_u *)a1);
        if ((int64_t)(a4 - (uint64_t)a3) > 7) {
            v13 = (void *)v12->f0x28_64;
            if (v13 != NULL) {
                v14 = v13 + ((uint64_t)(a2 >> ((uint8_t)v12->f0x20_32 & 0x1f) << 4) << 2);
                v15 = a2 * 0xdb2d9b59;
                v16 = v15 >> 23;
                v17 = v16 + v15;
                v18 = v17 + v16;
                if ((lshr32(*(uint32_u *)(v14 + ((uint64_t)(v18 & 0x1ff) >> 5 << 2)), (uint8_t)(v18 & 0x1f)) & lshr32(*(uint32_u *)(v14 + ((uint64_t)(v15 & 0x1ff) >> 5 << 2)), (uint8_t)(v15 & 0x1f)) & lshr32(*(uint32_u *)(v14 + ((uint64_t)(v17 & 0x1ff) >> 5 << 2)), (uint8_t)(v17 & 0x1f)) & 1) == 0) {
                    v19 = 0;
                    v5 = v8;
                    v7 = v9;
                    goto continue_b32;
                }
                v5 = v8;
                v7 = v9;
            }
            v20 = v12->f0x50_64 + ((uint64_t)a2 >> ((uint8_t)v12->f0x68_32 & 0x3f) << 2);
            v21 = *(uint32_u *)v20;
            if (v12->f0x18_64 != 0) {
                v22 = (void *)v12->f0x8_64;
            } else {
                v22 = NULL;
            }
            v23 = v22 + ((int64_t)v21 << 3);
            v24 = *(uint32_u *)v23;
            if (v24 <= a2) {
                v25 = *(uint32_u *)(v20 + 4);
                v26 = (void *)v12->f0x40_64;
                v27 = (int32_t)(v25 - v21);
                if (v25 == (uint32_t)v21) {
                    v28 = v24;
                } else {
                    v29 = v27 >> 1;
                    if (v29 == 0) {
                        v30 = v24;
                    } else {
                        do {
                            v31 = v23 + (v29 << 3);
                            v23 = *(uint32_u *)v31 < a2 ? v31 : v23;
                            v27 = v27 - v29;
                            v29 = v27 >> 1;
                        } while (v29 != 0);
                        v30 = *(uint32_u *)v23;
                    }
                    v23 = v23 + ((uint32_t)-(int32_t)(v30 < a2) & 8);
                    v28 = *(uint32_u *)v23;
                }
                if (v28 != a2) {
                    v6 = v2;
                    v32 = 0;
                    v19 = v32;
                    v5 = v8;
                    v7 = v9;
                } else {
                    v33 = 0;
                    v34 = v2;
                    for (;;) {
                        v35 = *(uint32_u *)(v23 + 4) + (uint64_t)v26;
                        if (*(uint64_u *)a3 == *(uint64_u *)v35) {
                            v19 = (uint32_t)(sub_14112e580(a3 + 8, v35 + 8, a4) + 8);
                        } else {
                            v19 = 0;
                        }
                        if (v19 >= v33) {
                            v6 = (uint64_t)a3 - v35;
                            if (v6 < v34) {
                                if (v19 > 255) break;
                                v33 = v19;
                                v34 = v6;
                            }
                        }
                        v23 = v23 + 8;
                        if (*(uint32_u *)v23 != a2) {
                            v19 = v33;
                            v6 = v34;
                            break;
                        }
                    }
                    v5 = v8;
                    v7 = v9;
                }
            } else {
                v19 = 0;
            }
        } else {
            v19 = 0;
        }
    continue_b32:
        v36 = v19 <= v5;
        v10 = v36 ? v10 : v6;
        v8 = v36 ? v5 : v19;
        v9 = v7 + 1;
        v4 = v11 + 8;
        v5 = v8;
        v7 = v9;
        v11 = v4;
    } while (v7 < *(int32_u *)v3);
    *(uint64_u *)v1 = v10;
    return v8;
}
