/* sub_140748900 @ 0x140748900
 * 524 bytes, 18 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140748900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748900_1) == 196, "");

// 0x140748900 sub_140748900 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140748900(void *a1, struct s_140748900_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v29, v31, v33, v35, v37, v39, v42;
    uint8_t v28, v30, v32, v34, v36, v38, v40;
    int32_t v41;

    v1 = a2->f0x40_32;
    v2 = a2->f0xc0_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x20_32;
    v5 = (v2 + v1) * 4433;
    v6 = a2->f0x60_32;
    v7 = v5 - v2 * 0x3b21;
    v8 = a2->f0x80_32;
    v9 = v1 * 6270 + v5;
    v10 = (v3 + v8) << 13;
    v11 = (v3 - v8) << 13;
    v12 = v10 + v9;
    v13 = v10 - v9;
    v14 = a2->f0xa0_32;
    v15 = v11 + v7;
    v16 = v11 - v7;
    v17 = v4 * 0xffffe333;
    v18 = v4 + v14;
    v19 = (v18 + v6) * 9633;
    v20 = (v6 + v14) * 0xffffadfd;
    v21 = v19 - v6 * 0x3ec5;
    v22 = v21 + v17;
    v23 = v19 - v18 * 3196;
    v24 = v14 * 0x41b3 + v23 + v20;
    v25 = v6 * 0x6254 + v21 + v20;
    v26 = v4 * 0x300b + v23 + v17;
    v27 = (int32_t)(v12 + 0x2020000 + v26) >> 18;
    if (v27 < 256) {
        v28 = v27;
    } else {
        v28 = (int32_t)~v27 >> 31;
    }
    *(uint8_t *)a1 = v28;
    v29 = (int32_t)(v12 - v26 + 0x2020000) >> 18;
    if (v29 < 256) {
        v30 = v29;
    } else {
        v30 = (int32_t)~v29 >> 31;
    }
    *(uint8_t *)(a1 + 56) = v30;
    v31 = (int32_t)(v15 + 0x2020000 + v25) >> 18;
    if (v31 < 256) {
        v32 = v31;
    } else {
        v32 = (int32_t)~v31 >> 31;
    }
    *(uint8_t *)(a1 + 8) = v32;
    v33 = (int32_t)(v15 - v25 + 0x2020000) >> 18;
    if (v33 < 256) {
        v34 = v33;
    } else {
        v34 = (int32_t)~v33 >> 31;
    }
    *(uint8_t *)(a1 + 48) = v34;
    v35 = (int32_t)(v16 + 0x2020000 + v24) >> 18;
    if (v35 < 256) {
        v36 = v35;
    } else {
        v36 = (int32_t)~v35 >> 31;
    }
    *(uint8_t *)(a1 + 16) = v36;
    v37 = (int32_t)(v16 - v24 + 0x2020000) >> 18;
    if (v37 < 256) {
        v38 = v37;
    } else {
        v38 = (int32_t)~v37 >> 31;
    }
    *(uint8_t *)(a1 + 40) = v38;
    v39 = (int32_t)(v13 + 0x2020000 + v22) >> 18;
    if (v39 < 256) {
        v40 = v39;
    } else {
        v40 = (int32_t)~v39 >> 31;
    }
    *(uint8_t *)(a1 + 24) = v40;
    v41 = v13 - v22 + 0x2020000;
    v42 = v41 >> 18;
    if (v42 < 256) {
        *(uint8_t *)(a1 + 32) = (uint8_t)((uint32_t)v41 >> 18);
    } else {
        *(uint8_t *)(a1 + 32) = (int32_t)~v42 >> 31;
    }
    return;
}
