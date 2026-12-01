/* sub_1402c5860 @ 0x1402c5860
 * 290 bytes, 16 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402c6490
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402c5860(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[148];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[4];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint32_t f0x1ac_32;
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    uint8_t _pad_0x1bc[4];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[464];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5860_0) == 944, "");

struct s_1402c5860_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5860_2) == 12, "");

// 0x1402c5860 sub_1402c5860 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c5860(struct s_1402c5860_0 *a1, float a2, struct s_1402c5860_2 *a3)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0xe8_32;
    if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
        v2 = v1 & 0xfffffffe;
        v3 = 1.0f / a2;
    } else {
        v2 = v1 | 1;
        v3 = 0.0f;
    }
    a1->f0xe8_32 = v2;
    a1->f0x180_f32 = v3;
    v4 = a2 * a1->f0x1b8_f32;
    v5 = a2 * a1->f0x1b4_f32;
    a1->f0x1a0_f32 = a2 * a1->f0x1b0_f32;
    a1->f0x1a4_f32 = v5;
    a1->f0x1a8_f32 = v4;
    a1->f0x1ac_32 = 0;
    v6 = a3->f0x8_f32;
    if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
        v7 = 1.0f / v6;
    } else {
        v7 = 0.0f;
    }
    v8 = a3->f0x4_f32;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        v9 = 1.0f / v8;
    } else {
        v9 = 0.0f;
    }
    v10 = a3->f0x0_f32;
    if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
        v11 = 1.0f / v10;
    } else {
        v11 = 0.0f;
    }
    a1->f0x1c4_f32 = v9;
    a1->f0x1c8_f32 = v7;
    a1->f0x1c0_f32 = v11;
    a1->f0x1cc_32 = 0;
    v12 = a1->f0x180_f32;
    v13 = v12 * a1->f0x194_f32;
    v14 = v12 * a1->f0x198_f32;
    a1->f0x3a0_f32 = v12 * a1->f0x190_f32;
    a1->f0x3a4_f32 = v13;
    a1->f0x3a8_f32 = v14;
    a1->f0x3ac_32 = 0;
    return sub_1402c6490(a1);
}
