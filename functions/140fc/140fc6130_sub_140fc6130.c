/* sub_140fc6130 @ 0x140fc6130
 * 461 bytes, 12 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fc6130(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc6130_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6130_32) == 12, "");

// 0x140fc6130 sub_140fc6130 (461 bytes)
// likely: that there is no result (heuristic)
void sub_140fc6130(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v5, v8, v9, v10, v12, v14, v17, v19;
    void *v3, *v13, *v15, *v16, *v18, *v20;
    struct s_140fc6130_32 *v4, *v6;
    uint64_t v7, v11;

    v1 = a5;
    v2 = a7;
    v3 = (void *)a9;
    v4 = (struct s_140fc6130_32 *)a6;
    v5 = a8 + 7;
    v6 = v4;
    v7 = 0;
    do {
        if (a1 < 4) {
            v8 = 0;
        } else {
            v9 = v5 & 0xfffffff8;
            v10 = 0;
            v11 = 2;
            do {
                v12 = v10 + 4;
                v13 = v3 + ((v9 * v10 + (uint64_t)(v6->f0x4_32 + v2)) << 2);
                *(float_u *)v13 = *(float_u *)(a3 + ((uint64_t)(v10 * a2 + v6->f0x0_32 + a4) << 2)) * v6->f0x8_f32 + *(float_u *)v13;
                v14 = v11 - 1;
                v15 = v3 + ((v9 * v14 + (uint64_t)(v6->f0x4_32 + v2)) << 2);
                *(float_u *)v15 = *(float_u *)(a3 + ((uint64_t)(v14 * a2 + v6->f0x0_32 + a4) << 2)) * v6->f0x8_f32 + *(float_u *)v15;
                v16 = v3 + ((v9 * (uint32_t)v11 + (uint64_t)(v6->f0x4_32 + v2)) << 2);
                *(float_u *)v16 = *(float_u *)(a3 + ((uint64_t)((uint32_t)v11 * a2 + v6->f0x0_32 + a4) << 2)) * v6->f0x8_f32 + *(float_u *)v16;
                v17 = v11 + 1;
                v18 = v3 + ((v9 * v17 + (uint64_t)(v6->f0x4_32 + v2)) << 2);
                *(float_u *)v18 = *(float_u *)(a3 + ((uint64_t)(v17 * a2 + v6->f0x0_32 + a4) << 2)) * v6->f0x8_f32 + *(float_u *)v18;
                v10 = v12;
                v11 = (uint32_t)v11 + 4;
            } while (v10 < a1 - 3);
            v8 = v12;
        }
        if (v8 < a1) {
            do {
                v19 = v8 + 1;
                v20 = v3 + (((v5 & 0xfffffff8) * v8 + (uint64_t)(v6->f0x4_32 + v2)) << 2);
                *(float_u *)v20 = *(float_u *)(a3 + ((uint64_t)(v8 * a2 + v6->f0x0_32 + a4) << 2)) * v6->f0x8_f32 + *(float_u *)v20;
                v8 = v19;
            } while (v8 < a1);
        }
        v7 = (uint32_t)v7 + 1;
        v6 = (void *)v4 + v7 * 12;
    } while (v6->f0x0_32 + a4 < v1);
    return;
}
