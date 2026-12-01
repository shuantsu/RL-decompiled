/* sub_1411912c0 @ 0x1411912c0
 * 1029 bytes, 34 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141191644 memmove (import)
 *   0x141191657 memmove (import)
 *   0x14119166d memmove (import)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411912c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411912c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411912c0_0) == 132, "");

// 0x1411912c0 sub_1411912c0 (1029 bytes)
// likely: the result (heuristic)
int8_t sub_1411912c0(struct s_1411912c0_0 *a1, void *a2, uint8_t a3)
{
    void *rax; // = rax at entry
    uint64_t v1, v11, v12;
    void *v2, *v3, *v13, *v17, *v20, *v23, *v26, *v28, *v30, *v36, *v39, *v42, *v45, *v46;
    uint32_t v4, v5, v6, v7, v8, v9, v14, v15, v16, v19, v22, v25, v34, v35, v38, v41, v44, v48;
    uint8_t v10, v18, v21, v24, v27, v29, v31, v37, v43, v47;
    bool v32;
    int64_t v33, v40;

    v1 = a1->f0x30_64;
    v2 = (void *)a1->f0x40_64;
    v3 = (void *)a1->f0x38_64;
    v4 = a1->f0x60_32;
    v5 = a1->f0x78_32;
    v6 = a1->f0x64_32;
    v7 = a1->f0x7c_32;
    v8 = a1->f0x68_32;
    v9 = a1->f0x80_32;
    if (v1 > (uint64_t)v2) {
        return 0;
    }
    v10 = a3;
    do {
        v11 = a1->f0x10_64;
        rax = (void *)a1->f0x0_64;
        if ((int64_t)((uint64_t)v3 - (uint64_t)v2) >= 4) {
            if ((int64_t)(v11 - (uint64_t)rax) >= 6) {
                v12 = v11 - 5;
                v13 = v3 - 4;
                if ((uint64_t)rax < v12) {
                    while (v1 <= (uint64_t)v2 && (uint64_t)v2 <= (uint64_t)v13) {
                        v14 = v4 | (*(uint32_u *)v1 << ((uint8_t)v5 & 0x1f));
                        v1 = v1 + ((uint64_t)(31 - v5) >> 3);
                        v15 = v6 | (bswap32(*(uint32_u *)v13) << ((uint8_t)v7 & 0x1f));
                        v13 = v13 - ((uint64_t)(31 - v7) >> 3);
                        v16 = v8 | (*(uint32_u *)v2 << ((uint8_t)v9 & 0x1f));
                        v2 = v2 + ((uint64_t)(31 - v9) >> 3);
                        v17 = a2 + ((uint64_t)(v14 & 0x7ff) << 1);
                        v18 = *(uint8_t *)v17;
                        v19 = v14 >> (v18 & 0x1f);
                        *(uint8_t *)rax = *(uint8_t *)(v17 + 1);
                        v20 = a2 + ((uint64_t)(v15 & 0x7ff) << 1);
                        v21 = *(uint8_t *)v20;
                        v22 = v15 >> (v21 & 0x1f);
                        *(uint8_t *)(rax + 1) = *(uint8_t *)(v20 + 1);
                        v23 = a2 + ((uint64_t)(v16 & 0x7ff) << 1);
                        v24 = *(uint8_t *)v23;
                        v25 = v16 >> (v24 & 0x1f);
                        *(uint8_t *)(rax + 2) = *(uint8_t *)(v23 + 1);
                        v26 = a2 + ((uint64_t)(v19 & 0x7ff) << 1);
                        v27 = *(uint8_t *)v26;
                        v4 = v19 >> (v27 & 0x1f);
                        v5 = (v5 | 0x18) - v18 - v27;
                        *(uint8_t *)(rax + 3) = *(uint8_t *)(v26 + 1);
                        v28 = a2 + ((uint64_t)(v22 & 0x7ff) << 1);
                        v29 = *(uint8_t *)v28;
                        v6 = v22 >> (v29 & 0x1f);
                        v7 = (v7 | 0x18) - v21 - v29;
                        *(uint8_t *)(rax + 4) = *(uint8_t *)(v28 + 1);
                        v30 = a2 + ((uint64_t)(v25 & 0x7ff) << 1);
                        v31 = *(uint8_t *)v30;
                        v8 = v25 >> (v31 & 0x1f);
                        v9 = (v9 | 0x18) - v24 - v31;
                        *(uint8_t *)(rax + 5) = *(uint8_t *)(v30 + 1);
                        rax = rax + 6;
                        if ((uint64_t)rax >= v12) break;
                    }
                }
                v2 = v2 - ((uint64_t)v9 >> 3);
                v1 = v1 - ((uint64_t)v5 >> 3);
                v5 = v5 & 7;
                v3 = v13 + (((uint64_t)v7 >> 3) + 4);
                v7 = v7 & 7;
                v9 = v9 & 7;
            }
        }
        if ((uint64_t)rax >= v11) {
            v32 = (uint64_t)rax == v11;
        } else {
            for (;;) {
                v33 = (uint64_t)v2 - v1;
                if (v33 < 2) {
                    if (v33 == 1) {
                        v34 = *(uint8_t *)v1;
                        v4 = v4 | (v34 << ((uint8_t)v5 & 0x1f));
                    }
                } else {
                    v35 = *(uint16_u *)v1;
                    v4 = v4 | (v35 << ((uint8_t)v5 & 0x1f));
                }
                v36 = a2 + ((uint64_t)(v4 & 0x7ff) << 1);
                v37 = *(uint8_t *)v36;
                v38 = v5 - v37;
                *(uint8_t *)rax = *(uint8_t *)(v36 + 1);
                v39 = rax + 1;
                v1 = v1 + ((uint64_t)(7 - v38) >> 3);
                if ((uint64_t)v39 >= v11) {
                    v32 = (uint64_t)v39 == v11;
                    rax = v39;
                    break;
                }
                v40 = (uint64_t)v3 - (uint64_t)v2;
                if (v40 < 2) {
                    if (v40 == 1) {
                        v41 = *(uint8_t *)v2;
                        v6 = v6 | (v41 << ((uint8_t)v7 & 0x1f));
                        v8 = v8 | (v41 << ((uint8_t)v9 & 0x1f));
                    }
                } else {
                    v6 = v6 | ((uint32_t)bswap16(*(uint16_u *)(v3 - 2)) << ((uint8_t)v7 & 0x1f));
                    v8 = v8 | ((uint32_t)*(uint16_u *)v2 << ((uint8_t)v9 & 0x1f));
                }
                v42 = a2 + ((uint64_t)(v6 & 0x7ff) << 1);
                v43 = *(uint8_t *)v42;
                v44 = v7 - v43;
                *(uint8_t *)v39 = *(uint8_t *)(v42 + 1);
                v45 = rax + 2;
                v3 = v3 - ((uint64_t)(7 - v44) >> 3);
                if ((uint64_t)v45 >= v11) {
                    v32 = (uint64_t)v45 == v11;
                    rax = v45;
                    break;
                }
                v46 = a2 + ((uint64_t)(v8 & 0x7ff) << 1);
                v47 = *(uint8_t *)v46;
                v48 = v9 - v47;
                *(uint8_t *)v45 = *(uint8_t *)(v46 + 1);
                rax = rax + 3;
                v2 = v2 + ((uint64_t)(7 - v48) >> 3);
                if (v1 > (uint64_t)v2 || (uint64_t)v2 > (uint64_t)v3) {
                    return 0;
                }
                if ((uint64_t)rax >= v11) {
                    v32 = (uint64_t)rax == v11;
                    break;
                }
                v5 = v38 & 7;
                v4 = v4 >> (v37 & 0x1f);
                v7 = v44 & 7;
                v9 = v48 & 7;
                v6 = v6 >> (v43 & 0x1f);
                v8 = v8 >> (v47 & 0x1f);
            }
        }
        if (!v32) break;
        if (v1 != a1->f0x20_64 || v3 != v2) break;
        if (v10 == 0) {
            return 1;
        }
        a1->f0x0_64 = a1->f0x8_64;
        a1->f0x10_64 = a1->f0x18_64;
        a1->f0x20_64 = a1->f0x28_64;
        memmove((void *)a1 + 48, (void *)a1 + 72, 24, v2) /* likely */;
        memmove((void *)a1 + 96, (void *)a1 + 108, 12) /* likely */;
        memmove((void *)a1 + 120, (void *)a1 + 132, 12, /*out rax*/ &rax) /* likely */;
        v1 = a1->f0x30_64;
        v2 = (void *)a1->f0x40_64;
        v3 = (void *)a1->f0x38_64;
        v5 = a1->f0x78_32;
        v7 = a1->f0x7c_32;
        v4 = a1->f0x60_32;
        v9 = a1->f0x80_32;
        v6 = a1->f0x64_32;
        v8 = a1->f0x68_32;
        v10 = 0;
    } while (v1 <= (uint64_t)v2);
    return 0;
}
