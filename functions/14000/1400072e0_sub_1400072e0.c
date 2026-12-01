/* sub_1400072e0 @ 0x1400072e0
 * 1201 bytes, 30 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f43210 g_141f43210 read|addr|indexed 4
 *   0x141f43290 g_141f43290 read|addr|indexed 4
 *   0x141f43880 g_141f43880 read|addr|indexed 1
 *   0x141f43a80 g_141f43a80 read|addr|indexed 1
 *   0x141f43b80 g_141f43b80 read|addr|indexed 4
 *   0x141f43c00 g_141f43c00 read|addr|indexed 4
 * interface:
 *   signature: void sub_1400072e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400072e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[5820];
            uint64_t f0x16e8_64; /* pointer */
            uint8_t _pad_0x16f0[4];
            uint32_t f0x16f4_32;
            uint64_t f0x16f8_64; /* pointer */
            uint8_t _pad_0x1700[12];
            uint32_t f0x170c_32;
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400072e0_0) == 5912, "");

struct s_1400072e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint16_t f0x400_16;
    uint16_t f0x402_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400072e0_1) == 1028, "");

// 0x1400072e0 sub_1400072e0 (1201 bytes)
// likely: that there is no result (heuristic)
void sub_1400072e0(struct s_1400072e0_0 *a1, struct s_1400072e0_1 *a2, void *a3)
{
    uint32_t v1, v4, v13, v15, v20, v21, v29, v31, v36, v43, v46, v50;
    uint64_t v2, v6, v11, v14, v18, v22, v24, v27, v30, v34, v41, v48;
    uint16_t v3, v9, v10, v17, v23, v26, v33, v39, v40, v44, v47;
    uint8_t v5;
    int32_t v7, v16, v25, v32, v37, v45;
    void *v8, *v12, *v19, *v28, *v35, *v38, *v42, *v49;

    if (a1->f0x16f4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v2 = v2 + 2;
            v3 = *(uint16_u *)(a1->f0x16f8_64 + v2 - 2);
            v4 = v1 + 1;
            v5 = *(uint8_t *)(v1 + a1->f0x16e8_64);
            if (v3 != 0) {
                v6 = *(uint8_t *)(g_141f43a80 + v5);
                v7 = a1->f0x1714_32;
                v8 = (void *)a2 + ((v6 + 257) << 2);
                v9 = *(uint16_u *)(v8 + 2);
                if (v7 <= (int32_t)(16 - (uint32_t)v9)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)v8, (uint8_t)v7 & 0x1f);
                    a1->f0x1714_32 = (uint32_t)v7 + (uint64_t)v9;
                } else {
                    v10 = *(uint16_u *)v8;
                    v11 = a1->f0x28_32;
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v10, (uint8_t)v7 & 0x1f);
                    *(uint8_t *)(v12 + v11) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v13 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v13 + (uint64_t)v9 - 16;
                    a1->f0x1710_16 = lshr16(v10, (16 - (uint8_t)v13) & 0x1f);
                }
                v14 = v6 << 2;
                v15 = *(uint32_u *)(g_141f43210 + v14);
                if (v15 != 0) {
                    v16 = a1->f0x1714_32;
                    v17 = v5 - *(uint32_u *)(g_141f43b80 + v14);
                    if (v16 <= (int32_t)(16 - v15)) {
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v17, (uint8_t)v16 & 0x1f);
                        a1->f0x1714_32 = v16 + v15;
                    } else {
                        v18 = a1->f0x28_32;
                        v19 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v17, (uint8_t)v16 & 0x1f);
                        *(uint8_t *)(v19 + v18) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v20 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v20 + (uint64_t)v15 - 16;
                        a1->f0x1710_16 = lshr16(v17, (16 - (uint8_t)v20) & 0x1f);
                    }
                }
                v21 = (uint32_t)v3 - 1;
                if (v21 > 255) {
                    v22 = *(uint8_t *)(g_141f43880 + ((v21 >> 7) + 256));
                } else {
                    v22 = *(uint8_t *)(g_141f43880 + v21);
                }
                v23 = *(uint16_u *)(a3 + (v22 << 2) + 2);
                v24 = (uint32_t)v22;
                v25 = a1->f0x1714_32;
                if (v25 <= (int32_t)(16 - (uint32_t)v23)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)(a3 + (v24 << 2)), (uint8_t)v25 & 0x1f);
                    a1->f0x1714_32 = (uint32_t)v25 + (uint64_t)v23;
                } else {
                    v26 = *(uint16_u *)(a3 + (v24 << 2));
                    v27 = a1->f0x28_32;
                    v28 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v26, (uint8_t)v25 & 0x1f);
                    *(uint8_t *)(v28 + v27) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v29 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v29 + (uint64_t)v23 - 16;
                    a1->f0x1710_16 = lshr16(v26, (16 - (uint8_t)v29) & 0x1f);
                }
                v30 = v24 << 2;
                v31 = *(uint32_u *)(g_141f43290 + v30);
                if (v31 == 0) goto continue_1400076b5;
                v32 = a1->f0x1714_32;
                v33 = v21 - *(uint32_u *)(g_141f43c00 + v30);
                if (v32 <= (int32_t)(16 - v31)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v33, (uint8_t)v32 & 0x1f);
                    a1->f0x1714_32 = v32 + v31;
                } else {
                    v34 = a1->f0x28_32;
                    v35 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v33, (uint8_t)v32 & 0x1f);
                    *(uint8_t *)(v35 + v34) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v36 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v36 + (uint64_t)v31 - 16;
                    a1->f0x1710_16 = lshr16(v33, (16 - (uint8_t)v36) & 0x1f);
                }
            } else {
                v37 = a1->f0x1714_32;
                v38 = (void *)a2 + ((uint64_t)v5 << 2);
                v39 = *(uint16_u *)(v38 + 2);
                if (v37 <= (int32_t)(16 - (uint32_t)v39)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)v38, (uint8_t)v37 & 0x1f);
                    a1->f0x1714_32 = (uint32_t)v37 + (uint64_t)v39;
                } else {
                    v40 = *(uint16_u *)v38;
                    v41 = a1->f0x28_32;
                    v42 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v40, (uint8_t)v37 & 0x1f);
                    *(uint8_t *)(v42 + v41) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v43 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v43 + (uint64_t)v39 - 16;
                    a1->f0x1710_16 = lshr16(v40, (16 - (uint8_t)v43) & 0x1f);
                }
            }
        continue_1400076b5:
            v1 = v4;
        } while (v1 < a1->f0x16f4_32);
    }
    v44 = a2->f0x402_16;
    v45 = a1->f0x1714_32;
    if (v45 <= (int32_t)(16 - (uint32_t)v44)) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(a2->f0x400_16, (uint8_t)v45 & 0x1f);
        v46 = (uint32_t)v45 + (uint64_t)v44;
    } else {
        v47 = a2->f0x400_16;
        v48 = a1->f0x28_32;
        v49 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v47, (uint8_t)v45 & 0x1f);
        *(uint8_t *)(v49 + v48) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v50 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(v47, (16 - (uint8_t)v50) & 0x1f);
        v46 = v50 + (uint64_t)v44 - 16;
    }
    a1->f0x1714_32 = v46;
    a1->f0x170c_32 = a2->f0x402_16;
    return;
}
