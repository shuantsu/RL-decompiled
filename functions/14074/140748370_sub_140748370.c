/* sub_140748370 @ 0x140748370
 * 443 bytes, 18 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140748370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748370_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748370_1) == 100, "");

// 0x140748370 sub_140748370 (443 bytes)
// likely: that there is no result (heuristic)
void sub_140748370(void *a1, struct s_140748370_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v23, v25, v27, v29, v31, v34;
    uint8_t v20, v22, v24, v26, v28, v30, v32;
    int32_t v33;

    v1 = a2->f0x40_32 * 4433;
    v2 = a2->f0x20_32;
    v3 = a2->f0x0_32 << 13;
    v4 = a2->f0x40_32 * 6270 + v1;
    v5 = v3 - v4;
    v6 = v3 + v1;
    v7 = v3 + v4;
    v8 = a2->f0x60_32;
    v9 = v8 * 0xffffadfd;
    v10 = v3 - v1;
    v11 = v2 * 0xffffe333;
    v12 = (v2 + v8) * 9633;
    v13 = v12 - v8 * 0x3ec5;
    v14 = v8 * 0x6254 + v13 + v9;
    v15 = v13 + v11;
    v16 = v12 - v2 * 3196;
    v17 = v16 + v9;
    v18 = v2 * 0x300b + v16 + v11;
    v19 = (int32_t)(v7 + 0x2020000 + v18) >> 18;
    if (v19 < 256) {
        v20 = v19;
    } else {
        v20 = (int32_t)~v19 >> 31;
    }
    *(uint8_t *)a1 = v20;
    v21 = (int32_t)(v7 - v18 + 0x2020000) >> 18;
    if (v21 < 256) {
        v22 = v21;
    } else {
        v22 = (int32_t)~v21 >> 31;
    }
    *(uint8_t *)(a1 + 56) = v22;
    v23 = (int32_t)(v6 + 0x2020000 + v14) >> 18;
    if (v23 < 256) {
        v24 = v23;
    } else {
        v24 = (int32_t)~v23 >> 31;
    }
    *(uint8_t *)(a1 + 8) = v24;
    v25 = (int32_t)(v6 - v14 + 0x2020000) >> 18;
    if (v25 < 256) {
        v26 = v25;
    } else {
        v26 = (int32_t)~v25 >> 31;
    }
    *(uint8_t *)(a1 + 48) = v26;
    v27 = (int32_t)(v10 + 0x2020000 + v17) >> 18;
    if (v27 < 256) {
        v28 = v27;
    } else {
        v28 = (int32_t)~v27 >> 31;
    }
    *(uint8_t *)(a1 + 16) = v28;
    v29 = (int32_t)(v10 - v17 + 0x2020000) >> 18;
    if (v29 < 256) {
        v30 = v29;
    } else {
        v30 = (int32_t)~v29 >> 31;
    }
    *(uint8_t *)(a1 + 40) = v30;
    v31 = (int32_t)(v5 + 0x2020000 + v15) >> 18;
    if (v31 < 256) {
        v32 = v31;
    } else {
        v32 = (int32_t)~v31 >> 31;
    }
    *(uint8_t *)(a1 + 24) = v32;
    v33 = v5 - v15 + 0x2020000;
    v34 = v33 >> 18;
    if (v34 < 256) {
        *(uint8_t *)(a1 + 32) = (uint8_t)((uint32_t)v33 >> 18);
    } else {
        *(uint8_t *)(a1 + 32) = (int32_t)~v34 >> 31;
    }
    return;
}
