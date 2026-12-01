/* sub_14191b630 @ 0x14191b630
 * 454 bytes, 5 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14191b630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191b630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[312];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b630_0) == 920, "");

// 0x14191b630 sub_14191b630 (454 bytes)
// likely: the result (heuristic)
float sub_14191b630(struct s_14191b630_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    void *v2, *v3, *v6, *v10, *v14;
    float v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (uint32_t)((a1->f0x390_64 - a1->f0x388_64) >> 2);
    if (v1 != 0) {
        v2 = (void *)a1->f0x248_64;
        v3 = (void *)a1->f0x388_64;
        v4 = 0;
        do {
            v5 = v4 + 3;
            v6 = v2 + ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)v4 << 2)) << 4);
            v7 = *(float_u *)v6;
            v8 = *(float_u *)(v6 + 4);
            v9 = *(float_u *)(v6 + 8);
            v10 = v2 + ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)(v4 + 1) << 2)) << 4);
            v11 = *(float_u *)(v10 + 8) - v9;
            v12 = *(float_u *)v10 - v7;
            v13 = *(float_u *)(v10 + 4) - v8;
            v14 = v2 + ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)(v4 + 2) << 2)) << 4);
            v15 = *(float_u *)(v14 + 4) - v8;
            v16 = *(float_u *)(v14 + 8) - v9;
            v17 = *(float_u *)v14 - v7;
            v18 = v16 * v13 - v15 * v11;
            v19 = v17 * v11 - v16 * v12;
            v20 = v15 * v12 - v17 * v13;
            *(float_u *)a2 = f32_sqrt(v19 * v19 + v18 * v18 + v20 * v20) + *(float_u *)a2;
            *(float_u *)a3 = v18 * v7 + v19 * v8 + v20 * v9 + *(float_u *)a3;
            v4 = v5;
        } while (v4 < v1);
    }
    v21 = *(float_u *)a2 * 0.5f;
    *(float_u *)a2 = v21;
    *(float_u *)a3 = *(float_u *)a3 * 0.16666667f;
    return v21;
}
