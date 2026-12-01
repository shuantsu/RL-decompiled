/* sub_1419245e0 @ 0x1419245e0
 * 599 bytes, 13 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419245e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419245e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419245e0_1) == 12, "");

struct s_1419245e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419245e0_0) == 12, "");

struct s_1419245e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419245e0_2) == 12, "");

struct s_1419245e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419245e0_32) == 12, "");

struct s_1419245e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419245e0_33) == 12, "");

// 0x1419245e0 sub_1419245e0 (599 bytes)
// likely: the result (heuristic)
float sub_1419245e0(struct s_1419245e0_0 *a1, struct s_1419245e0_1 *a2, struct s_1419245e0_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_1419245e0_33 *v1;
    struct s_1419245e0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint32_t v20;

    v1 = (struct s_1419245e0_33 *)a6;
    v2 = (struct s_1419245e0_32 *)a5;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = a1->f0x0_f32;
    v7 = v6 - a3->f0x0_f32;
    v8 = a1->f0x4_f32;
    v9 = v8 - a3->f0x4_f32;
    v10 = a1->f0x8_f32;
    v11 = v3 * v7;
    v12 = v10 - a3->f0x8_f32;
    v13 = v3 * v3 + v4 * v4 + v5 * v5;
    v14 = v4 * v9;
    v15 = v5 * v12;
    v16 = v15 + v15;
    v17 = v11 + v11 + (v14 + v14) + v16;
    v18 = v7 * v7 + v9 * v9 + v12 * v12 - a4;
    if (!f32_lessgreater(v13, 0.0f)) {
        if (!f32_lessgreater(v17, 0.0f)) {
            return v16;
        }
        v19 = as_f32(as_u32(v18 / v17) ^ 0x80000000);
        v20 = as_u32(v16);
    } else {
        v21 = v13 * 4.0f * v18;
        v22 = v17 * v17 - v21;
        if (!(v22 >= 0.0f)) {
            return v21;
        }
        if (f32_lessgreater(v22, 0.0f)) {
            v23 = f32_sqrt(v22);
            if (v17 >= 0.0f) {
                v24 = v23 - v17;
                v25 = v13 + v13;
            } else {
                v24 = v18 * -2.0f;
                v25 = v23 + v17;
            }
            v26 = v24 / v25;
            v27 = v18 / (v26 * v13);
            v2->f0x0_f32 = v6 + v3 * v27;
            v2->f0x4_f32 = v8 + v4 * v27;
            v2->f0x8_f32 = v10 + v5 * v27;
            v28 = v26 * a2->f0x4_f32 + a1->f0x4_f32;
            v29 = v26 * a2->f0x8_f32 + a1->f0x8_f32;
            v1->f0x0_f32 = v26 * a2->f0x0_f32 + a1->f0x0_f32;
            v1->f0x4_f32 = v28;
            v1->f0x8_f32 = v29;
            return v28;
        }
        v19 = v17 * -0.5f / v13;
        v20 = as_u32(v21);
    }
    v2->f0x0_f32 = v6 + v3 * v19;
    v2->f0x4_f32 = v8 + v4 * v19;
    v2->f0x8_f32 = v10 + v5 * v19;
    return as_f32(v20);
}
