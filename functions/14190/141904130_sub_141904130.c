/* sub_141904130 @ 0x141904130
 * 267 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141904130(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141904130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904130_0) == 24, "");

// 0x141904130 sub_141904130 (267 bytes)
// likely: that there is no result (heuristic)
void sub_141904130(struct s_141904130_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v6, v9, v10, v11, v15, v17;
    void *v3, *v5, *v12, *v13, *v14;
    uint32_t v4;
    uint16_t v7, v16;
    int32_t v8;

    v1 = a2;
    v2 = *(uint64_u *)(a1->f0x0_64 + (v1 << 3));
    if (a2 >= 2) {
        do {
            v3 = (void *)a1->f0x0_64;
            v4 = (uint16_t)v1;
            v5 = v3 + ((uint64_t)(v4 >> 1) << 3);
            if (as_f32((uint32_t)(v2 >> 32)) >= *(float_u *)(v5 + 4)) break;
            v6 = (uint64_t)(uint16_t)v1 << 3;
            *(uint64_u *)(v3 + v6) = *(uint64_u *)v5;
            *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + v6) << 1)) = v1;
            v1 = (uint16_t)(v4 >> 1);
        } while ((uint16_t)(v4 >> 1) > 1);
    }
    v7 = a1->f0x8_16;
    if ((uint32_t)(uint16_t)v1 << 1 < v7) {
        v8 = v7;
        do {
            v9 = (uint16_t)v1;
            v10 = v9 << 1;
            v11 = v10 + 1;
            if ((int32_t)v11 < v8) {
                v12 = (void *)a1->f0x0_64;
                v10 = !(*(float_u *)(v12 + (v11 << 3) + 4) >= *(float_u *)(v12 + (v9 << 4) + 4)) ? (uint32_t)v11 : (uint32_t)v10;
            }
            v13 = (void *)a1->f0x0_64;
            v14 = v13 + ((int64_t)(int32_t)v10 << 3);
            if (!(as_f32((uint32_t)(v2 >> 32)) > *(float_u *)(v14 + 4))) break;
            v15 = v9 << 3;
            *(uint64_u *)(v13 + v15) = *(uint64_u *)v14;
            *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + v15) << 1)) = v1;
            v1 = (uint16_t)v10;
            v16 = a1->f0x8_16;
            v8 = v16;
        } while ((uint32_t)(uint16_t)v10 << 1 < v16);
    }
    v17 = (uint64_t)(uint16_t)v1 << 3;
    *(uint64_u *)(a1->f0x0_64 + v17) = v2;
    *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + v17) << 1)) = v1;
    return;
}
