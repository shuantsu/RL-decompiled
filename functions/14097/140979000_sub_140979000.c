/* sub_140979000 @ 0x140979000
 * 124 bytes, 1 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140979000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140979000_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979000_1) == 48, "");

struct s_140979000_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979000_0) == 64, "");

// 0x140979000 sub_140979000 (124 bytes)
// likely: the result (heuristic)
struct s_140979000_0 *sub_140979000(struct s_140979000_0 *a1, struct s_140979000_1 *a2)
{
    float v1, v2, v3;

    v1 = a2->f0x24_f32;
    v2 = a2->f0x2c_f32;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0xc_32;
    a1->f0x8_32 = a2->f0x18_32;
    a1->f0x10_32 = a2->f0x4_32;
    a1->f0x14_32 = a2->f0x10_32;
    a1->f0x18_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x8_32;
    a1->f0x24_32 = a2->f0x14_32;
    a1->f0x28_32 = a2->f0x20_32;
    a1->f0x30_f32 = v1 * 50.0f;
    v3 = a2->f0x28_f32 * 50.0f;
    a1->f0x2c_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x34_f32 = v3;
    a1->f0x38_f32 = v2 * 50.0f;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
