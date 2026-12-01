/* sub_141972db0 @ 0x141972db0
 * 460 bytes, 4 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141972db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141972db0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972db0_0) == 12, "");

struct s_141972db0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972db0_1) == 12, "");

struct s_141972db0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972db0_2) == 12, "");

// 0x141972db0 sub_141972db0 (460 bytes)
// likely: the result (heuristic)
float sub_141972db0(struct s_141972db0_0 *a1, struct s_141972db0_1 *a2, struct s_141972db0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a1->f0x8_f32;
    if (!(as_f32(as_u32(v1) & 0x7fffffff) > 0.70710677f)) {
        v2 = a1->f0x4_f32;
        v3 = a1->f0x0_f32;
        v4 = v3 * v3 + v2 * v2;
        v5 = 1.0f / f32_sqrt(v4);
        a2->f0x0_32 = as_u32(v2 * v5) ^ 0x80000000;
        v6 = v5 * a1->f0x0_f32;
        a2->f0x8_32 = 0;
        a2->f0x4_f32 = v6;
        a3->f0x0_32 = as_u32(v6 * a1->f0x8_f32) ^ 0x80000000;
        v7 = a2->f0x0_f32 * a1->f0x8_f32;
        a3->f0x8_f32 = v5 * v4;
        a3->f0x4_f32 = v7;
    } else {
        v8 = a1->f0x4_f32;
        a2->f0x0_32 = 0;
        v9 = v8 * v8 + v1 * v1;
        v10 = 1.0f / f32_sqrt(v9);
        a2->f0x4_32 = as_u32(v10 * a1->f0x8_f32) ^ 0x80000000;
        a2->f0x8_f32 = v10 * a1->f0x4_f32;
        a3->f0x0_f32 = v10 * v9;
        a3->f0x4_32 = as_u32(a2->f0x8_f32 * a1->f0x0_f32) ^ 0x80000000;
        a3->f0x8_f32 = a2->f0x4_f32 * a1->f0x0_f32;
    }
    v11 = a2->f0x4_f32;
    v12 = a2->f0x0_f32;
    v13 = a2->f0x8_f32;
    v14 = 1.0f / f32_sqrt(v12 * v12 + v11 * v11 + v13 * v13);
    a2->f0x0_f32 = v12 * v14;
    a2->f0x4_f32 = v11 * v14;
    a2->f0x8_f32 = v13 * v14;
    v15 = a3->f0x4_f32;
    v16 = a3->f0x0_f32;
    v17 = a3->f0x8_f32;
    v18 = f32_sqrt(v16 * v16 + v15 * v15 + v17 * v17);
    v19 = 1.0f / v18;
    a3->f0x0_f32 = v16 * v19;
    a3->f0x4_f32 = v15 * v19;
    a3->f0x8_f32 = v17 * v19;
    return v18;
}
