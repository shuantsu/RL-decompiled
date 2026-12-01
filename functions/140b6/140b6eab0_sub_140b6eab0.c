/* sub_140b6eab0 @ 0x140b6eab0
 * 518 bytes, 3 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140b6eab0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b6eab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b6eab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6eab0_0) == 548, "");

// 0x140b6eab0 sub_140b6eab0 (518 bytes)
// likely: the result (heuristic)
struct s_140b6eab0_0 *sub_140b6eab0(struct s_140b6eab0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v17;
    int64_t v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    void *v14;

    a1->f0x220_32 = a2;
    v1 = 0;
    do {
        v2 = v1;
        v3 = v1 + 1;
        v4 = (float)v2 / (float)(int64_t)(uint64_t)(uint32_t)a2;
        v5 = v4 * v4;
        v6 = v4 + v4;
        v7 = v4 * 4.0f;
        v8 = v5 * v4;
        v9 = v6 * v4;
        v10 = v4 * 3.0f * v4;
        v11 = v9 * v4;
        v12 = v8 - v9 + v4;
        v13 = (v8 - v5) * 0.5f;
        v14 = (void *)a1 + (v2 << 4);
        *(float_u *)(v14 + 12) = v13;
        *(float_u *)v14 = v12 * -0.5f;
        *(float_u *)(v14 + 8) = v10 - v11 + v12 * 0.5f;
        v15 = v4 * 6.0f;
        *(float_u *)(v14 + 4) = v11 - v10 + 1.0f - v13;
        v16 = v15 * v4;
        *(float_u *)((void *)a1 + ((v2 + 17) << 4)) = (v7 - 1.0f - v10) * 0.5f;
        *(float_u *)(v14 + 284) = (v10 - v6) * 0.5f;
        *(float_u *)(v14 + 276) = (v6 - v10) * 0.5f + (v16 - v15);
        *(float_u *)(v14 + 280) = (1.0f - v7 + v10) * 0.5f + (v15 - v16);
        v17 = a1->f0x220_32;
        v1 = v3;
        a2 = v17;
    } while (v1 <= v17);
    return a1;
}
