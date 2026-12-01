/* sub_14178a860 @ 0x14178a860
 * 315 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14178a860(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178a790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14178a860_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a860_0) == 12, "");

// 0x14178a860 sub_14178a860 (315 bytes)
// likely: the result (heuristic)
float sub_14178a860(struct s_14178a860_0 *a1, void *a2)
{
    void *v1, *v5, *v12, *v14, *v17;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v13, v15, v16, v18, v19, v20;

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x0_32 * 12;
        v2 = *(float_u *)(v1 + 4);
        v3 = *(float_u *)v1;
        v4 = *(float_u *)(v1 + 8);
        v5 = a2 + (uint64_t)a1->f0x4_32 * 12;
        v6 = *(float_u *)(v5 + 4);
        v7 = *(float_u *)(v5 + 8);
        v8 = v2 - v6;
        v9 = v4 - v7;
        v10 = *(float_u *)v5;
        v11 = v3 - v10;
        v12 = a2 + (uint64_t)a1->f0x8_32 * 12;
        v13 = v3 - *(float_u *)v12;
        v14 = v12 + 4;
        v15 = v2 - *(float_u *)v14;
        v16 = v10 - *(float_u *)v12;
        v17 = v12 + 8;
        v18 = v4 - *(float_u *)v17;
        v19 = v6 - *(float_u *)v14;
        v20 = v7 - *(float_u *)v17;
        return f32_sqrt(v11 * v11 + v8 * v8 + v9 * v9) + f32_sqrt(v13 * v13 + v15 * v15 + v18 * v18) + f32_sqrt(v16 * v16 + v19 * v19 + v20 * v20);
    }
    return 0.0f;
}
