/* sub_1407481e0 @ 0x1407481e0
 * 396 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407481e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407481e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407481e0_1) == 68, "");

// 0x1407481e0 sub_1407481e0 (396 bytes)
// likely: that there is no result (heuristic)
void sub_1407481e0(void *a1, struct s_1407481e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v20, v22, v24, v26,
        v29;
    uint8_t v15, v17, v19, v21, v23, v25, v27;
    int32_t v28;

    v1 = a2->f0x40_32 * 4433;
    v2 = a2->f0x20_32;
    v3 = a2->f0x0_32 << 13;
    v4 = a2->f0x40_32 * 6270 + v1;
    v5 = v2 * 0xffffe333;
    v6 = v3 - v4;
    v7 = v3 + v4;
    v8 = v3 + v1;
    v9 = v3 - v1;
    v10 = v2 * 9633;
    v11 = v10 - v2 * 3196;
    v12 = v2 * 0x300b + v11 + v5;
    v13 = v5 + v10;
    v14 = (int32_t)(v7 + 0x2020000 + v12) >> 18;
    if (v14 < 256) {
        v15 = v14;
    } else {
        v15 = (int32_t)~v14 >> 31;
    }
    *(uint8_t *)a1 = v15;
    v16 = (int32_t)(v7 - v12 + 0x2020000) >> 18;
    if (v16 < 256) {
        v17 = v16;
    } else {
        v17 = (int32_t)~v16 >> 31;
    }
    *(uint8_t *)(a1 + 56) = v17;
    v18 = (int32_t)(v10 + 0x2020000 + v8) >> 18;
    if (v18 < 256) {
        v19 = v18;
    } else {
        v19 = (int32_t)~v18 >> 31;
    }
    *(uint8_t *)(a1 + 8) = v19;
    v20 = (int32_t)(v8 - v10 + 0x2020000) >> 18;
    if (v20 < 256) {
        v21 = v20;
    } else {
        v21 = (int32_t)~v20 >> 31;
    }
    *(uint8_t *)(a1 + 48) = v21;
    v22 = (int32_t)(v9 + 0x2020000 + v11) >> 18;
    if (v22 < 256) {
        v23 = v22;
    } else {
        v23 = (int32_t)~v22 >> 31;
    }
    *(uint8_t *)(a1 + 16) = v23;
    v24 = (int32_t)(v9 - v11 + 0x2020000) >> 18;
    if (v24 < 256) {
        v25 = v24;
    } else {
        v25 = (int32_t)~v24 >> 31;
    }
    *(uint8_t *)(a1 + 40) = v25;
    v26 = (int32_t)(v13 + 0x2020000 + v6) >> 18;
    if (v26 < 256) {
        v27 = v26;
    } else {
        v27 = (int32_t)~v26 >> 31;
    }
    *(uint8_t *)(a1 + 24) = v27;
    v28 = v6 - v13 + 0x2020000;
    v29 = v28 >> 18;
    if (v29 < 256) {
        *(uint8_t *)(a1 + 32) = (uint8_t)((uint32_t)v28 >> 18);
    } else {
        *(uint8_t *)(a1 + 32) = (int32_t)~v29 >> 31;
    }
    return;
}
