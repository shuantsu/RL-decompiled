/* sub_141391cc0 @ 0x141391cc0
 * 489 bytes, 1 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141391d7a sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141391cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141391cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141391cc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391cc0_3) == 12, "");

struct s_141391cc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391cc0_2) == 12, "");

struct s_141391cc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391cc0_1) == 12, "");

struct s_141391cc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391cc0_0) == 48, "");

// 0x141391cc0 sub_141391cc0 (489 bytes)
// likely: the result (heuristic)
float sub_141391cc0(struct s_141391cc0_0 *a1, struct s_141391cc0_1 *a2, struct s_141391cc0_2 *a3, struct s_141391cc0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = a4->f0x4_f32;
    v2 = a4->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = a4->f0x0_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x8_f32;
    v7 = v1 * v6 - v2 * v3;
    v8 = v5 * v2 - v4 * v6;
    v9 = v4 * v3 - v5 * v1;
    v10 = v9 * v9;
    v11 = v8 * v8 + v7 * v7 + v10;
    v12 = (float)as_f64((uint64_t)sqrt(v_fconvert32to64x2((uint64_t)as_u32(v11)), v10, v11) /* likely */);
    v13 = v7 / v12;
    v14 = v8 / v12;
    a1->f0x0_f32 = v13;
    a1->f0x4_f32 = v14;
    v15 = v9 / v12;
    a1->f0x8_f32 = v15;
    v16 = v3 * v15 - v6 * v14;
    v17 = v5 * v14 - v3 * v13;
    v18 = v15 * a2->f0x8_f32;
    v19 = v13 * a2->f0x0_f32 + v14 * a2->f0x4_f32;
    a1->f0x10_f32 = v16;
    v20 = v6 * v13 - v5 * v15;
    a1->f0x18_f32 = v17;
    a1->f0x14_f32 = v20;
    a1->f0xc_32 = as_u32(v19 + v18) ^ 0x80000000;
    a1->f0x1c_32 = as_u32(v16 * a2->f0x0_f32 + v20 * a2->f0x4_f32 + v17 * a2->f0x8_f32) ^ 0x80000000;
    a1->f0x20_32 = a3->f0x0_32;
    a1->f0x24_32 = a3->f0x4_32;
    a1->f0x28_32 = a3->f0x8_32;
    v21 = a2->f0x0_f32 * a3->f0x0_f32;
    a1->f0x2c_32 = as_u32(a3->f0x4_f32 * a2->f0x4_f32 + v21 + a2->f0x8_f32 * a3->f0x8_f32) ^ 0x80000000;
    return v21;
}
