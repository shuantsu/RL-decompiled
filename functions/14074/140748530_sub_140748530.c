/* sub_140748530 @ 0x140748530
 * 455 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140748530(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748530_1) == 132, "");

// 0x140748530 sub_140748530 (455 bytes)
// likely: that there is no result (heuristic)
void sub_140748530(void *a1, struct s_140748530_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v24, v26, v28, v30, v32, v34, v37;
    uint8_t v23, v25, v27, v29, v31, v33, v35;
    int32_t v36;

    v1 = a2->f0x40_32 * 4433;
    v2 = a2->f0x20_32;
    v3 = a2->f0x80_32;
    v4 = a2->f0x0_32;
    v5 = (v4 + v3) << 13;
    v6 = a2->f0x40_32 * 6270 + v1;
    v7 = (v4 - v3) << 13;
    v8 = v5 + v6;
    v9 = v5 - v6;
    v10 = a2->f0x60_32;
    v11 = v7 + v1;
    v12 = v10 * 0xffffadfd;
    v13 = v7 - v1;
    v14 = v2 * 0xffffe333;
    v15 = (v2 + v10) * 9633;
    v16 = v15 - v10 * 0x3ec5;
    v17 = v10 * 0x6254 + v16 + v12;
    v18 = v16 + v14;
    v19 = v15 - v2 * 3196;
    v20 = v19 + v12;
    v21 = v2 * 0x300b + v19 + v14;
    v22 = (int32_t)(v8 + 0x2020000 + v21) >> 18;
    if (v22 < 256) {
        v23 = v22;
    } else {
        v23 = (int32_t)~v22 >> 31;
    }
    *(uint8_t *)a1 = v23;
    v24 = (int32_t)(v8 - v21 + 0x2020000) >> 18;
    if (v24 < 256) {
        v25 = v24;
    } else {
        v25 = (int32_t)~v24 >> 31;
    }
    *(uint8_t *)(a1 + 56) = v25;
    v26 = (int32_t)(v11 + 0x2020000 + v17) >> 18;
    if (v26 < 256) {
        v27 = v26;
    } else {
        v27 = (int32_t)~v26 >> 31;
    }
    *(uint8_t *)(a1 + 8) = v27;
    v28 = (int32_t)(v11 - v17 + 0x2020000) >> 18;
    if (v28 < 256) {
        v29 = v28;
    } else {
        v29 = (int32_t)~v28 >> 31;
    }
    *(uint8_t *)(a1 + 48) = v29;
    v30 = (int32_t)(v13 + 0x2020000 + v20) >> 18;
    if (v30 < 256) {
        v31 = v30;
    } else {
        v31 = (int32_t)~v30 >> 31;
    }
    *(uint8_t *)(a1 + 16) = v31;
    v32 = (int32_t)(v13 - v20 + 0x2020000) >> 18;
    if (v32 < 256) {
        v33 = v32;
    } else {
        v33 = (int32_t)~v32 >> 31;
    }
    *(uint8_t *)(a1 + 40) = v33;
    v34 = (int32_t)(v9 + 0x2020000 + v18) >> 18;
    if (v34 < 256) {
        v35 = v34;
    } else {
        v35 = (int32_t)~v34 >> 31;
    }
    *(uint8_t *)(a1 + 24) = v35;
    v36 = v9 - v18 + 0x2020000;
    v37 = v36 >> 18;
    if (v37 < 256) {
        *(uint8_t *)(a1 + 32) = (uint8_t)((uint32_t)v36 >> 18);
    } else {
        *(uint8_t *)(a1 + 32) = (int32_t)~v37 >> 31;
    }
    return;
}
