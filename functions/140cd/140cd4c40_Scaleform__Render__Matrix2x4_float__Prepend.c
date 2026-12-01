/* class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&) @ 0x140cd4c40
 * name: ?Prepend@?$Matrix2x4@M@Render@Scaleform@@QEAAAEAV123@AEBV123@@Z (symbol); C name Scaleform__Render__Matrix2x4_float__Prepend
 * 221 bytes, 1 blocks, 51 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax Scaleform__Render__Matrix2x4_float__Prepend(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4c40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140cd4c40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4c40_0) == 32, "");

struct s_140cd4c40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4c40_1) == 32, "");

// 0x140cd4c40 Scaleform__Render__Matrix2x4_float__Prepend (221 bytes)
// likely: the result (heuristic)
struct s_140cd4c40_0 *Scaleform__Render__Matrix2x4_float__Prepend(struct s_140cd4c40_0 *a1, struct s_140cd4c40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x10_f32;
    v4 = a1->f0x14_f32;
    a1->f0x0_f32 = v2 * a2->f0x10_f32 + v1 * a2->f0x0_f32;
    a1->f0x10_f32 = v4 * a2->f0x10_f32 + v3 * a2->f0x0_f32;
    a1->f0x4_f32 = v2 * a2->f0x14_f32 + v1 * a2->f0x4_f32;
    v5 = v4 * a2->f0x14_f32;
    v6 = v3 * a2->f0x4_f32;
    a1->f0x18_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x14_f32 = v5 + v6;
    a1->f0xc_f32 = v2 * a2->f0x1c_f32 + v1 * a2->f0xc_f32 + a1->f0xc_f32;
    a1->f0x1c_f32 = v4 * a2->f0x1c_f32 + v3 * a2->f0xc_f32 + a1->f0x1c_f32;
    return a1;
}
