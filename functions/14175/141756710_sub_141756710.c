/* sub_141756710 @ 0x141756710
 * 409 bytes, 3 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141756710(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756710_0) == 36, "");

// 0x141756710 sub_141756710 (409 bytes)
// likely: the result (heuristic)
struct s_141756710_0 *sub_141756710(struct s_141756710_0 *a1, void *a2)
{
    float v1, v2, v7, v10;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v12, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v11, v13;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0;
    a1->f0x14_64 = 0;
    a1->f0x1c_64 = 0;
    v1 = *(float_u *)a2;
    v2 = *(float_u *)(a2 + 4);
    v3 = a2 + 12;
    v4 = a2 + 28;
    v5 = a2 + 8;
    v6 = a2 + 32;
    v7 = *(float_u *)(a2 + 24);
    v8 = a2 + 16;
    v9 = a2 + 20;
    v10 = 1.0f / (v1 * *(float_u *)v8 * *(float_u *)v6 + *(float_u *)v3 * *(float_u *)v4 * *(float_u *)v5 + v2 * v7 * *(float_u *)v9 - v1 * *(float_u *)v4 * *(float_u *)v9 - v2 * *(float_u *)v3 * *(float_u *)v6 - v7 * *(float_u *)v8 * *(float_u *)v5);
    v11 = 2;
    v12 = (void *)a1 + 8;
    v13 = 3;
    do {
        v14 = a2 + ((int64_t)((int32_t)v11 % 3) << 2);
        v15 = v14 + 12;
        v16 = a2 + ((int64_t)((int32_t)(v11 - 1) % 3) << 2);
        v17 = v16 + 24;
        v18 = v16 + 12;
        v19 = v14 + 24;
        *(float_u *)(v12 - 8) = (*(float_u *)v18 * *(float_u *)v19 - *(float_u *)v15 * *(float_u *)v17) * v10;
        *(float_u *)(v12 - 4) = (*(float_u *)v14 * *(float_u *)v17 - *(float_u *)v19 * *(float_u *)v16) * v10;
        *(float_u *)v12 = (*(float_u *)v15 * *(float_u *)v16 - *(float_u *)v14 * *(float_u *)v18) * v10;
        v11 = (uint32_t)v11 + 1;
        v12 = v12 + 12;
        v13 = v13 - 1;
    } while (v13 != 0);
    return a1;
}
