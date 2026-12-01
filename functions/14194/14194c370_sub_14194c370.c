/* sub_14194c370 @ 0x14194c370
 * 477 bytes, 9 blocks, 109 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14194c370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194c370_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c370_1) == 12, "");

struct s_14194c370_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c370_2) == 12, "");

// 0x14194c370 sub_14194c370 (477 bytes)
// likely: the result (heuristic)
float sub_14194c370(void *a1, struct s_14194c370_1 *a2, struct s_14194c370_2 *a3)
{
    void *v1, *v5;
    uint32_t v2, v3, v16;
    bool v4;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;

    v1 = a1 + 4;
    v2 = *(uint32_u *)v1 & 0x7fffffff;
    v3 = *(uint32_u *)a1 & 0x7fffffff;
    v4 = v2 > v3;
    v5 = a1 + 8;
    if ((*(uint32_u *)v5 & 0x7fffffff) <= (*(uint32_u *)(a1 + ((uint64_t)v4 << 2)) & 0x7fffffff)) {
        if (!v4) {
            a2->f0x0_32 = *(uint32_u *)v1 ^ 0x80000000;
            a2->f0x4_32 = *(uint32_u *)a1;
            a2->f0x8_32 = v4;
            a3->f0x0_32 = as_u32(*(float_u *)a1 * *(float_u *)v5) ^ 0x80000000;
            a3->f0x4_32 = as_u32(*(float_u *)v1 * *(float_u *)v5) ^ 0x80000000;
            v6 = *(float_u *)v1;
            v7 = *(float_u *)a1;
            a3->f0x8_f32 = v7 * v7 + v6 * v6;
            goto L_b6;
        }
        if (v2 > v3) {
            a2->f0x0_32 = 0;
            a2->f0x4_32 = *(uint32_u *)v5 ^ 0x80000000;
            a2->f0x8_32 = *(uint32_u *)v1;
            v8 = *(float_u *)v5;
            v9 = *(float_u *)v1;
            a3->f0x0_f32 = v8 * v8 + v9 * v9;
            a3->f0x4_32 = as_u32(*(float_u *)a1 * *(float_u *)v1) ^ 0x80000000;
            a3->f0x8_32 = as_u32(*(float_u *)a1 * *(float_u *)v5) ^ 0x80000000;
            goto L_b6;
        }
    }
    a2->f0x0_32 = *(uint32_u *)v5;
    a2->f0x4_32 = 0;
    a2->f0x8_32 = *(uint32_u *)a1 ^ 0x80000000;
    a3->f0x0_32 = as_u32(*(float_u *)a1 * *(float_u *)v1) ^ 0x80000000;
    v10 = *(float_u *)v5;
    v11 = *(float_u *)a1;
    a3->f0x4_f32 = v11 * v11 + v10 * v10;
    a3->f0x8_32 = as_u32(*(float_u *)v1 * *(float_u *)v5) ^ 0x80000000;
L_b6:
    v12 = a2->f0x4_f32;
    v13 = a2->f0x0_f32;
    v14 = a2->f0x8_f32;
    v15 = v13 * v13 + v12 * v12 + v14 * v14;
    if (!f32_lessgreater(v15, 0.0f)) {
        v16 = 0;
    } else {
        v17 = f32_sqrt(v15);
        v18 = 1.0f / v17;
        a2->f0x0_f32 = v13 * v18;
        a2->f0x4_f32 = v12 * v18;
        a2->f0x8_f32 = v14 * v18;
        v16 = as_u32(v17);
    }
    return as_f32(v16);
}
