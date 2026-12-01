/* sub_140748090 @ 0x140748090
 * 331 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140748090(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748090_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748090_1) == 36, "");

// 0x140748090 sub_140748090 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140748090(void *a1, struct s_140748090_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v17, v19, v21, v24;
    uint8_t v10, v12, v14, v16, v18, v20, v22;
    int32_t v23;

    v1 = a2->f0x20_32;
    v2 = v1 * 9633;
    v3 = v1 * 0xffffe333;
    v4 = a2->f0x0_32 << 13;
    v5 = v2 - v1 * 3196;
    v6 = v4 + 0x2020000;
    v7 = v1 * 0x300b + v5 + v3;
    v8 = v3 + v2;
    v9 = (int32_t)(v6 + v7) >> 18;
    if (v9 < 256) {
        v10 = v9;
    } else {
        v10 = (int32_t)~v9 >> 31;
    }
    *(uint8_t *)a1 = v10;
    v11 = (int32_t)(v4 - v7 + 0x2020000) >> 18;
    if (v11 < 256) {
        v12 = v11;
    } else {
        v12 = (int32_t)~v11 >> 31;
    }
    *(uint8_t *)(a1 + 56) = v12;
    v13 = (int32_t)(v2 + 0x2020000 + v4) >> 18;
    if (v13 < 256) {
        v14 = v13;
    } else {
        v14 = (int32_t)~v13 >> 31;
    }
    *(uint8_t *)(a1 + 8) = v14;
    v15 = (int32_t)(v4 - v2 + 0x2020000) >> 18;
    if (v15 < 256) {
        v16 = v15;
    } else {
        v16 = (int32_t)~v15 >> 31;
    }
    *(uint8_t *)(a1 + 48) = v16;
    v17 = (int32_t)(v6 + v5) >> 18;
    if (v17 < 256) {
        v18 = v17;
    } else {
        v18 = (int32_t)~v17 >> 31;
    }
    *(uint8_t *)(a1 + 16) = v18;
    v19 = (int32_t)(v4 - v5 + 0x2020000) >> 18;
    if (v19 < 256) {
        v20 = v19;
    } else {
        v20 = (int32_t)~v19 >> 31;
    }
    *(uint8_t *)(a1 + 40) = v20;
    v21 = (int32_t)(v6 + v8) >> 18;
    if (v21 < 256) {
        v22 = v21;
    } else {
        v22 = (int32_t)~v21 >> 31;
    }
    *(uint8_t *)(a1 + 24) = v22;
    v23 = v4 - v8 + 0x2020000;
    v24 = v23 >> 18;
    if (v24 < 256) {
        *(uint8_t *)(a1 + 32) = (uint8_t)((uint32_t)v23 >> 18);
        return;
    }
    *(uint8_t *)(a1 + 32) = (int32_t)~v24 >> 31;
    return;
}
