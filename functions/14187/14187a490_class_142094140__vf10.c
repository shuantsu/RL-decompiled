/* class_142094140::vf10 @ 0x14187a490
 * name: class_142094140::vf10 (vtable); C name class_142094140__vf10
 * 217 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a4a5 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i64@rax class_142094140__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187a490_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a490_1) == 16, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14187a490_16 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a490_16) == 48, "");

struct s_14187a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a490_32) == 244, "");

// 0x14187a490 class_142094140__vf10 (217 bytes)
// likely: the result (heuristic)
struct s_14187a490_16 *class_142094140__vf10(struct class_142094140 *this, struct s_14187a490_1 *a2)
{
    struct s_14187a490_16 *v1;
    struct s_14187a490_32 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_14187a490_16 *)sub_1417bd820(this);
    v2 = (struct s_14187a490_32 *)this->f0x1d8_64;
    a2->f0x0_32 = v2->f0xe4_32;
    a2->f0x4_32 = v2->f0xe8_32;
    a2->f0x8_32 = v2->f0xec_32;
    a2->f0xc_32 = v2->f0xf0_32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = v3 * v1->f0x18_f32 + v4 * v1->f0x1c_f32 + v5 * v1->f0x20_f32 + v1->f0x2c_f32;
    v7 = v3 * v1->f0xc_f32 + v4 * v1->f0x10_f32 + v5 * v1->f0x14_f32 + v1->f0x28_f32;
    a2->f0x0_f32 = v4 * v1->f0x4_f32 + v3 * v1->f0x0_f32 + v5 * v1->f0x8_f32 + v1->f0x24_f32;
    a2->f0x8_f32 = v6;
    a2->f0x4_f32 = v7;
    return v1;
}
