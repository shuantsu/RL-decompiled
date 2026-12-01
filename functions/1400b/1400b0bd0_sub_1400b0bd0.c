/* sub_1400b0bd0 @ 0x1400b0bd0
 * 860 bytes, 39 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b0cdd memset (import)
 *   0x1400b0dd0 sub_1400a1ae0
 * structure: 23 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: i64@rax sub_1400b0bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b0bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0bd0_0) == 44, "");

// 0x1400b0bd0 sub_1400b0bd0 (860 bytes)
// likely: the result (heuristic)
struct s_1400b0bd0_0 *sub_1400b0bd0(struct s_1400b0bd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v24, v26, v29,
        v30, v32, v33, v34, v37, v38, v41, v43, v45, v46, v47, v49, v50;
    uint32_t v13, v35;
    uint128_t v19, v21, v22, v23, v28;
    void *v20, *v25, *v27, *v31, *v36, *v39, *v40, *v42, *v48;
    uint8_t v44;

    v1 = a1->f0x20_64;
    v2 = a1->f0x18_64;
    for (;;) {
        if (v2 == 0) break;
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) == 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    v3 = (uint32_t)v2;
    v4 = a2 >> 6;
    v5 = v3 < v4 ? v3 : v4;
    if (v5 != 0) {
        if (v3 <= v4) {
            v6 = v5 << 3;
            memset(v1 + (v3 << 3) - v6, 0, v6) /* likely */;
        } else {
            v7 = ~v4;
            v8 = v7 + v3 + 1;
            if (v8 < 4) {
                v9 = 0;
                v10 = v5;
            } else if (v1 >= v1 + (v3 << 3) || v1 + (v5 << 3) >= v1 + ((~(v3 > v4 ? v4 : v3) + v3) << 3) + 8) {
                v9 = v8 & 0xfffffffffffffffc;
                v11 = v9 - 4;
                v12 = v11 >> 2;
                v13 = v12 + 1;
                if (v11 > 11) {
                    v14 = ~v3;
                    v15 = 0;
                    v16 = (uint64_t)(v13 & 3) - 1 - v12;
                    do {
                        v17 = v15 << 3;
                        v18 = v1 - ((v7 > v14 ? v7 : v14) << 3) + 104 + v17;
                        v19 = *(uint128_u *)(v18 - 96);
                        v20 = (void *)(v1 + v17);
                        *(uint128_u *)v20 = *(uint128_u *)(v18 - 112);
                        *(uint128_u *)(v20 + 16) = v19;
                        v21 = *(uint128_u *)(v18 - 64);
                        *(uint128_u *)(v20 + 32) = *(uint128_u *)(v18 - 80);
                        *(uint128_u *)(v20 + 48) = v21;
                        v22 = *(uint128_u *)(v18 - 32);
                        *(uint128_u *)(v20 + 64) = *(uint128_u *)(v18 - 48);
                        *(uint128_u *)(v20 + 80) = v22;
                        v23 = *(uint128_u *)v18;
                        *(uint128_u *)(v20 + 96) = *(uint128_u *)(v18 - 16);
                        *(uint128_u *)(v20 + 112) = v23;
                        v15 = v15 + 16;
                        v16 = v16 + 4;
                    } while (v16 != 0);
                    if (((uint8_t)v13 & 3) == 0) goto L_b37;
                } else {
                    if (((uint8_t)v13 & 3) == 0) goto L_b37;
                    v15 = 0;
                }
                v24 = (uint64_t)~(uint32_t)v2 | 0xffffffff00000000;
                v25 = (void *)(v1 + (v15 << 3));
                v26 = -(uint64_t)(((((((uint32_t)(v7 + v2) + 1) & 0xc) - 4) >> 2) + 1) & 3);
                do {
                    v27 = v25 + (8 - ((v7 > v24 ? v7 : v24) << 3));
                    v28 = *(uint128_u *)v27;
                    *(uint128_u *)v25 = *(uint128_u *)(v27 - 16);
                    *(uint128_u *)(v25 + 16) = v28;
                    v25 = v25 + 32;
                    v26 = v26 + 1;
                } while (v26 != 0);
            L_b37:
                if (v8 == v9) {
                    v29 = v5 << 3;
                    memset(v1 + (v3 << 3) - v29, 0, v29) /* likely */;
                    goto L_b12;
                }
                v10 = v5 + v9;
            } else {
                v9 = 0;
                v10 = v5;
            }
            v30 = (uint64_t)~(uint32_t)v2 | 0xffffffff00000000;
            v31 = (void *)(v1 + (v9 << 3));
            v32 = v9 - (v7 > v30 ? v7 : v30) - 1;
            do {
                *(uint64_u *)v31 = *(uint64_u *)(v1 + (v10 << 3));
                v32 = v32 + 1;
                v10 = v9 + v5 + 1;
                v31 = v31 + 8;
                v9 = v9 + 1;
            } while (v32 < v3);
            v33 = v5 << 3;
            memset(v1 + (v3 << 3) - v33, 0, v33) /* likely */;
        }
    }
L_b12:
    v34 = v3 - v4;
    if (v3 > v4) {
        v35 = (uint32_t)a2 & 0x3f;
        if (v35 != 0 && v3 != v4) {
            v36 = (void *)a1->f0x20_64;
            if (v3 - 1 != v4) {
                v37 = v34;
                v38 = 0;
                do {
                    v39 = v36 + (v37 << 3);
                    v40 = v39 - 8;
                    v41 = *(uint64_u *)v40;
                    v42 = v39 - 16;
                    v43 = *(uint64_u *)v42;
                    v44 = (uint8_t)(64 - v35) & 0x3f;
                    *(uint64_u *)v40 = lshr64(v41, (uint8_t)v35) | v38;
                    *(uint64_u *)v42 = lshr64(v43, (uint8_t)v35) | shl64(v41, v44);
                    v37 = v37 - 2;
                    v38 = shl64(v43, v44);
                } while ((((uint32_t)v2 - (uint32_t)(a2 >> 6)) & 1) != v37);
                if (((uint8_t)v34 & 1) != 0) {
                    v45 = (uint64_t)v36 + (v37 << 3) - 8;
                    *(uint64_u *)v45 = lshr64(*(uint64_u *)v45, (uint8_t)v35) | v38;
                }
            } else if (((uint8_t)v34 & 1) != 0) {
                v46 = 0;
                v47 = (uint64_t)v36 + (v34 << 3) - 8;
                *(uint64_u *)v47 = lshr64(*(uint64_u *)v47, (uint8_t)v35) | v46;
            }
        }
    }
    if (a1->f0x28_32 != 1) {
        return a1;
    }
    v48 = (void *)a1->f0x20_64;
    v49 = a1->f0x18_64;
    while (v49 != 0) {
        v50 = v49 - 1;
        if (*(uint64_u *)(v48 + (v49 << 3) - 8) != 0) {
            if ((uint32_t)v50 == -1) break;
            return a1;
        }
        v49 = v50;
    }
    sub_1400a1ae0(a1, &g_14251de50);
    return a1;
}
