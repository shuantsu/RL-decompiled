/* sub_14198ef90 @ 0x14198ef90
 * 436 bytes, 1 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14198ef90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198ef90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ef90_1) == 28, "");

struct s_14198ef90_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ef90_0) == 64, "");

// 0x14198ef90 sub_14198ef90 (436 bytes)
// likely: the result (heuristic)
int32_t sub_14198ef90(struct s_14198ef90_0 *a1, struct s_14198ef90_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v10, v18, v19;

    v1 = a2->f0x14_f32;
    v2 = a2->f0x18_f32;
    v3 = v1 + v1;
    v4 = a2->f0xc_f32;
    v5 = a2->f0x10_f32;
    v6 = v4 + v4;
    v7 = v1 * v3;
    v8 = v5 + v5;
    v9 = v2 * v3;
    v10 = a2->f0x8_32;
    v11 = v1 * v6;
    v12 = v2 * v6;
    v13 = v4 * v6;
    v14 = v5 * v6;
    v15 = v1 * v8;
    v16 = v5 * v8;
    v17 = v2 * v8;
    v18 = a2->f0x4_32;
    v19 = a2->f0x0_32;
    a1->f0x4_f32 = v9 + v14;
    a1->f0x24_f32 = v15 - v12;
    a1->f0x0_f32 = 1.0f - (v7 + v16);
    a1->f0x18_f32 = v15 + v12;
    a1->f0x8_f32 = v11 - v17;
    a1->f0x10_f32 = v14 - v9;
    a1->f0x14_f32 = 1.0f - (v7 + v13);
    a1->f0x20_f32 = v17 + v11;
    a1->f0x28_f32 = 1.0f - (v16 + v13);
    a1->f0x30_32 = v19;
    a1->f0x34_32 = v18;
    a1->f0x38_32 = v10;
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    return 0;
}
