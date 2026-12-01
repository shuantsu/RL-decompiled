/* sub_141945cd0 @ 0x141945cd0
 * 442 bytes, 1 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141945cd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141945cd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945cd0_0) == 16, "");

struct s_141945cd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945cd0_1) == 12, "");

// 0x141945cd0 sub_141945cd0 (442 bytes)
// likely: the result (heuristic)
float sub_141945cd0(struct s_141945cd0_0 *a1, struct s_141945cd0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0xc_f32;
    v7 = a2->f0x8_f32;
    v8 = as_f32(as_u32(v4 * v5) ^ 0x80000000) - v3 * v2 - v7 * v1;
    v9 = v4 * v6 + v7 * v2 - v3 * v1;
    v10 = as_f32(as_u32(v5) ^ 0x80000000);
    v11 = v3 * v6 + v4 * v1 - v7 * v5;
    v12 = v7 * v6 + v3 * v5 - v4 * v2;
    v13 = as_f32(as_u32(v1) ^ 0x80000000);
    v14 = as_f32(as_u32(v2) ^ 0x80000000);
    a2->f0x0_f32 = v9 * v6 + v8 * v10 + v11 * v13 - v12 * v14;
    v15 = v9 * v13;
    a2->f0x4_f32 = v11 * v6 + v8 * v14 + v12 * v10 - v15;
    a2->f0x8_f32 = v12 * v6 + v8 * v13 + v9 * v14 - v11 * v10;
    return v15;
}
