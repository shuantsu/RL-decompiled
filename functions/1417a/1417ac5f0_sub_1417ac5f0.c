/* sub_1417ac5f0 @ 0x1417ac5f0
 * 546 bytes, 10 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ac5f0(f32 a0@xmm0, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm0, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ac5f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac5f0_2) == 12, "");

struct s_1417ac5f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac5f0_1) == 12, "");

struct s_1417ac5f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac5f0_32) == 12, "");

struct s_1417ac5f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac5f0_33) == 12, "");

// 0x1417ac5f0 sub_1417ac5f0 (546 bytes)
// likely: the result (heuristic)
float sub_1417ac5f0(float a1, struct s_1417ac5f0_1 *a2, struct s_1417ac5f0_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1417ac5f0_32 *v1, *v2, *v3;
    struct s_1417ac5f0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;

    v1 = (struct s_1417ac5f0_32 *)a8;
    v2 = (struct s_1417ac5f0_32 *)a7;
    v3 = (struct s_1417ac5f0_32 *)a6;
    v4 = (struct s_1417ac5f0_33 *)a5;
    v5 = v4->f0x8_f32;
    v6 = v4->f0x0_f32;
    v7 = v4->f0x4_f32;
    v8 = a1 + a4;
    v9 = v7 - a2->f0x4_f32;
    v10 = v6 - a2->f0x0_f32;
    v11 = v8 * v8;
    v12 = v5 - a2->f0x8_f32;
    v13 = v3->f0x4_f32 - v7 - (a3->f0x4_f32 - a2->f0x4_f32);
    v14 = v3->f0x0_f32 - v6 - (a3->f0x0_f32 - a2->f0x0_f32);
    v15 = v3->f0x8_f32 - v5 - (a3->f0x8_f32 - a2->f0x8_f32);
    v16 = v13 * v9;
    v17 = v14 * v14;
    v18 = v14 * v10;
    v19 = v15 * v12;
    v20 = v13 * v13 + v17 + v15 * v15;
    v21 = v9 * v9 + v10 * v10 + v12 * v12;
    v22 = v16 + v16 + (v18 + v18) + (v19 + v19);
    if (v21 > v11) {
        v23 = v22 * v22 - (v21 - v11) * v20 * 4.0f;
        if (!(v23 >= 0.0f)) {
            return v23;
        }
        v24 = f32_sqrt(v23);
        v25 = 1.0f / (v20 + v20);
        v26 = (as_f32(as_u32(v22) ^ 0x80000000) - v24) * v25;
        v2->f0x0_f32 = (v24 - v22) * v25;
        v1->f0x0_f32 = v26;
        v27 = v2->f0x0_f32;
        if (v27 > v26) {
            v2->f0x0_f32 = v26;
            v1->f0x0_f32 = v27;
        }
        if (!(0.0f > v1->f0x0_f32) && 1.0f >= v2->f0x0_f32) {
            return v27;
        }
        return v27;
    }
    v2->f0x0_32 = 0;
    v1->f0x0_32 = 0;
    return v17;
}
