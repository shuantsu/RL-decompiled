/* sub_140009a40 @ 0x140009a40
 * 687 bytes, 8 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140009a40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140009a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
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
_Static_assert(sizeof(struct s_140009a40_0) == 132, "");

// 0x140009a40 sub_140009a40 (687 bytes)
// likely: the result (heuristic)
int32_t sub_140009a40(struct s_140009a40_0 *a1)
{
    void *v1, *v2, *v4, *v14;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v21, v23, v25, v27, v29,
        v31, v33, v35, v37, v39, v41;
    uint16_t v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v43, v44;

    v1 = (void *)a1 + 112;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x40_64;
    if ((uint64_t)v2 - v3 < 8) {
        return 1;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = a1->f0x10_64;
    if (v5 - (uint64_t)v4 < 15) {
        return 1;
    }
    v6 = a1->f0x30_64;
    v7 = (uint64_t)v2 - 8;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    while (v6 <= v3 && v3 <= v7) {
        v14 = v4 + 15;
        v15 = v9 | (*(uint64_u *)v6 << ((uint8_t)v8 & 0x3f));
        v16 = v11 | (bswap64(*(uint64_u *)v7) << ((uint8_t)v10 & 0x3f));
        v17 = v13 | (*(uint64_u *)v3 << ((uint8_t)v12 & 0x3f));
        v18 = *(uint16_u *)(v1 + ((v15 & 0x7ff) << 1) + 32);
        v19 = v15 >> ((uint8_t)v18 & 0x3f);
        *(uint8_t *)v4 = (uint8_t)(v18 >> 8);
        v6 = v6 - ((uint32_t)(uint8_t)v8 >> 3) + 7;
        v20 = *(uint16_u *)(v1 + ((v16 & 0x7ff) << 1) + 32);
        v21 = v16 >> ((uint8_t)v20 & 0x3f);
        *(uint8_t *)(v4 + 1) = (uint8_t)(v20 >> 8);
        v7 = v7 + ((uint32_t)(uint8_t)v10 >> 3) - 7;
        v22 = *(uint16_u *)(v1 + ((v17 & 0x7ff) << 1) + 32);
        v23 = v17 >> ((uint8_t)v22 & 0x3f);
        *(uint8_t *)(v4 + 2) = (uint8_t)(v22 >> 8);
        v3 = v3 - ((uint32_t)(uint8_t)v12 >> 3) + 7;
        v24 = *(uint16_u *)(v1 + ((v19 & 0x7ff) << 1) + 32);
        v25 = v19 >> ((uint8_t)v24 & 0x3f);
        *(uint8_t *)(v4 + 3) = (uint8_t)(v24 >> 8);
        v26 = *(uint16_u *)(v1 + ((v21 & 0x7ff) << 1) + 32);
        v27 = v21 >> ((uint8_t)v26 & 0x3f);
        *(uint8_t *)(v4 + 4) = (uint8_t)(v26 >> 8);
        v28 = *(uint16_u *)(v1 + ((v23 & 0x7ff) << 1) + 32);
        v29 = v23 >> ((uint8_t)v28 & 0x3f);
        *(uint8_t *)(v4 + 5) = (uint8_t)(v28 >> 8);
        v30 = *(uint16_u *)(v1 + ((v25 & 0x7ff) << 1) + 32);
        v31 = v25 >> ((uint8_t)v30 & 0x3f);
        *(uint8_t *)(v4 + 6) = (uint8_t)(v30 >> 8);
        v32 = *(uint16_u *)(v1 + ((v27 & 0x7ff) << 1) + 32);
        v33 = v27 >> ((uint8_t)v32 & 0x3f);
        *(uint8_t *)(v4 + 7) = (uint8_t)(v32 >> 8);
        v34 = *(uint16_u *)(v1 + ((v29 & 0x7ff) << 1) + 32);
        v35 = v29 >> ((uint8_t)v34 & 0x3f);
        *(uint8_t *)(v4 + 8) = (uint8_t)(v34 >> 8);
        v36 = *(uint16_u *)(v1 + ((v31 & 0x7ff) << 1) + 32);
        v37 = v31 >> ((uint8_t)v36 & 0x3f);
        *(uint8_t *)(v4 + 9) = (uint8_t)(v36 >> 8);
        v38 = *(uint16_u *)(v1 + ((v33 & 0x7ff) << 1) + 32);
        v39 = v33 >> ((uint8_t)v38 & 0x3f);
        *(uint8_t *)(v4 + 10) = (uint8_t)(v38 >> 8);
        v40 = *(uint16_u *)(v1 + ((v35 & 0x7ff) << 1) + 32);
        v41 = v35 >> ((uint8_t)v40 & 0x3f);
        *(uint8_t *)(v4 + 11) = (uint8_t)(v40 >> 8);
        v42 = *(uint16_u *)(v1 + ((v37 & 0x7ff) << 1) + 32);
        v9 = v37 >> ((uint8_t)v42 & 0x3f);
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v8 | 0x38) - (uint8_t)v18 - (uint8_t)v24 - (uint8_t)v30 - (uint8_t)v36 - (uint8_t)v42);
        *(uint8_t *)(v4 + 12) = (uint8_t)(v42 >> 8);
        v43 = *(uint16_u *)(v1 + ((v39 & 0x7ff) << 1) + 32);
        v11 = v39 >> ((uint8_t)v43 & 0x3f);
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v10 | 0x38) - (uint8_t)v20 - (uint8_t)v26 - (uint8_t)v32 - (uint8_t)v38 - (uint8_t)v43);
        *(uint8_t *)(v4 + 13) = (uint8_t)(v43 >> 8);
        v44 = *(uint16_u *)(v1 + ((v41 & 0x7ff) << 1) + 32);
        v13 = v41 >> ((uint8_t)v44 & 0x3f);
        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v12 | 0x38) - (uint8_t)v22 - (uint8_t)v28 - (uint8_t)v34 - (uint8_t)v40 - (uint8_t)v44);
        *(uint8_t *)(v4 + 14) = (uint8_t)(v44 >> 8);
        if ((uint64_t)v14 >= v5 - 14) {
            v4 = v14;
            break;
        }
        v4 = v14;
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x30_64 = v6 - ((uint32_t)v8 >> 3);
    a1->f0x78_32 = (uint32_t)v8 & 7;
    a1->f0x60_32 = v9;
    a1->f0x38_64 = v7 + 8 + ((uint32_t)v10 >> 3);
    a1->f0x7c_32 = (uint32_t)v10 & 7;
    a1->f0x64_32 = v11;
    a1->f0x40_64 = v3 - ((uint32_t)v12 >> 3);
    a1->f0x80_32 = (uint32_t)v12 & 7;
    a1->f0x68_32 = v13;
    return 1;
}
