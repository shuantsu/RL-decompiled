/* sub_14000b260 @ 0x14000b260
 * 593 bytes, 15 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14000b260(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000b260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b260_0) == 76, "");

struct s_14000b260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7];
    uint64_t f0x7_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b260_32) == 15, "");

// 0x14000b260 sub_14000b260 (593 bytes)
// likely: the result (heuristic)
int32_t sub_14000b260(struct s_14000b260_0 *a1)
{
    void *v1, *v3, *v4, *v16, *v18, *v42;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v17, v20, v22, v24, v26, v28, v29, v31, v33, v35, v37, v39,
        v40, v41;
    uint32_t v10, v13, v19, v21, v23, v25, v27, v30, v32, v34, v36, v38;
    uint8_t v11, v15;
    struct s_14000b260_32 *v14;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_64;
    if (v2 - (uint64_t)v1 < 10) {
        return 1;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)a1->f0x20_64;
    if ((uint64_t)v4 - (uint64_t)v3 < 15) {
        return 1;
    }
    v5 = a1->f0x38_32;
    v6 = a1->f0x3c_32;
    v7 = a1->f0x40_32;
    v8 = a1->f0x44_32;
    v9 = a1->f0x48_32;
    v10 = a1->f0x30_32;
    if (v10 == 0) {
        v11 = -v10;
    } else {
        v3 = v3 - 1;
        v11 = 8 - v10;
    }
    v12 = (*(uint64_u *)v3 | 0x8000000000000000) >> (v11 & 0x3f);
    v13 = a1->f0x34_32;
    if (v13 == 0) {
        v14 = v4 - 15;
        v15 = -v13;
    } else {
        v14 = v4 - 14;
        v15 = 8 - v13;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = bswap64(v14->f0x7_64 | 0x80) >> (v15 & 0x3f);
    while ((uint64_t)v3 <= (uint64_t)v14) {
        v18 = v1 + 10;
        v19 = *(uint32_u *)(v16 + (v5 << 3) + 4);
        *(uint8_t *)v1 = (uint8_t)(v19 >> 8);
        v20 = v12 >> ((uint8_t)v19 & 0x3f);
        v21 = *(uint32_u *)(v16 + (v6 << 3) + 4);
        *(uint8_t *)(v1 + 1) = (uint8_t)(v21 >> 8);
        v22 = v20 >> ((uint8_t)v21 & 0x3f);
        v23 = *(uint32_u *)(v16 + (v7 << 3) + 4);
        *(uint8_t *)(v1 + 2) = (uint8_t)(v23 >> 8);
        v24 = v22 >> ((uint8_t)v23 & 0x3f);
        v25 = *(uint32_u *)(v16 + (v8 << 3) + 4);
        *(uint8_t *)(v1 + 3) = (uint8_t)(v25 >> 8);
        v26 = v24 >> ((uint8_t)v25 & 0x3f);
        v27 = *(uint32_u *)(v16 + (v9 << 3) + 4);
        *(uint8_t *)(v1 + 4) = (uint8_t)(v27 >> 8);
        v28 = clz64(v26 >> ((uint8_t)v27 & 0x3f));
        v3 = v3 + (v28 >> 3);
        v29 = lshr64(*(uint64_u *)v3 | 0x8000000000000000, (uint8_t)(v28 & 7));
        v30 = *(uint32_u *)(v16 + ((uint64_t)(((uint8_t)v19 > 31 ? (uint32_t)v12 : (uint32_t)v12 & (shl32(1, (uint8_t)v19) - 1)) + (v19 >> 16)) << 3) + 4);
        *(uint8_t *)(v1 + 5) = (uint8_t)(v30 >> 8);
        v31 = v17 >> ((uint8_t)v30 & 0x3f);
        v5 = ((uint8_t)v30 > 31 ? (uint32_t)v17 : (uint32_t)v17 & (shl32(1, (uint8_t)v30) - 1)) + (v30 >> 16);
        v32 = *(uint32_u *)(v16 + ((uint64_t)(((uint8_t)v21 > 31 ? (uint32_t)v20 : (uint32_t)v20 & (shl32(1, (uint8_t)v21) - 1)) + (v21 >> 16)) << 3) + 4);
        *(uint8_t *)(v1 + 6) = (uint8_t)(v32 >> 8);
        v33 = v31 >> ((uint8_t)v32 & 0x3f);
        v6 = ((uint8_t)v32 > 31 ? (uint32_t)v31 : (uint32_t)v31 & (shl32(1, (uint8_t)v32) - 1)) + (v32 >> 16);
        v34 = *(uint32_u *)(v16 + ((uint64_t)(((uint8_t)v23 > 31 ? (uint32_t)v22 : (uint32_t)v22 & (shl32(1, (uint8_t)v23) - 1)) + (v23 >> 16)) << 3) + 4);
        *(uint8_t *)(v1 + 7) = (uint8_t)(v34 >> 8);
        v35 = v33 >> ((uint8_t)v34 & 0x3f);
        v7 = ((uint8_t)v34 > 31 ? (uint32_t)v33 : (uint32_t)v33 & (shl32(1, (uint8_t)v34) - 1)) + (v34 >> 16);
        v36 = *(uint32_u *)(v16 + ((uint64_t)(((uint8_t)v25 > 31 ? (uint32_t)v24 : (uint32_t)v24 & (shl32(1, (uint8_t)v25) - 1)) + (v25 >> 16)) << 3) + 4);
        *(uint8_t *)(v1 + 8) = (uint8_t)(v36 >> 8);
        v37 = v35 >> ((uint8_t)v36 & 0x3f);
        v8 = ((uint8_t)v36 > 31 ? (uint32_t)v35 : (uint32_t)v35 & (shl32(1, (uint8_t)v36) - 1)) + (v36 >> 16);
        v38 = *(uint32_u *)(v16 + ((uint64_t)(((uint8_t)v27 > 31 ? (uint32_t)v26 : (uint32_t)v26 & (shl32(1, (uint8_t)v27) - 1)) + (v27 >> 16)) << 3) + 4);
        *(uint8_t *)(v1 + 9) = (uint8_t)(v38 >> 8);
        v9 = ((uint8_t)v38 > 31 ? (uint32_t)v37 : (uint32_t)v37 & (shl32(1, (uint8_t)v38) - 1)) + (v38 >> 16);
        v39 = clz64(v37 >> ((uint8_t)v38 & 0x3f));
        v14 = (void *)v14 - (v39 >> 3);
        v17 = lshr64(bswap64(v14->f0x7_64 | 0x80), (uint8_t)(v39 & 7));
        if ((uint64_t)v18 >= v2 - 9) {
            v1 = v18;
            v12 = v29;
            break;
        }
        v1 = v18;
        v12 = v29;
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x38_32 = v5;
    a1->f0x3c_32 = v6;
    a1->f0x40_32 = v7;
    a1->f0x44_32 = v8;
    a1->f0x48_32 = v9;
    v40 = clz64(v12);
    if (v40 != 0) {
        v3 = v3 + 1;
        v40 = 8 - (uint32_t)v40;
    }
    a1->f0x28_32 = v12;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x30_32 = v40;
    v41 = clz64(v17);
    if (v41 == 0) {
        v42 = (void *)v14 + 15;
    } else {
        v42 = (void *)v14 + 14;
        v41 = 8 - (uint32_t)v41;
    }
    a1->f0x2c_32 = v17;
    a1->f0x20_64 = (uint64_t)v42;
    a1->f0x34_32 = v41;
    return 1;
}
