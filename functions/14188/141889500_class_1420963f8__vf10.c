/* class_1420963f8::vf10 @ 0x141889500
 * name: class_1420963f8::vf10 (vtable); C name class_1420963f8__vf10
 * 205 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188953c sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420963f8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: i64@rax class_1420963f8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_141889500_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889500_1) == 16, "");

struct s_141889500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889500_32) == 228, "");

struct s_141889500_16 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141889500_16) == 48, "");

// 0x141889500 class_1420963f8__vf10 (205 bytes)
// likely: the result (heuristic)
struct s_141889500_16 *class_1420963f8__vf10(struct class_1420963f8 *this, struct s_141889500_1 *a2)
{
    struct s_141889500_32 *v1;
    struct s_141889500_16 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_141889500_32 *)this->f0x1d8_64;
    a2->f0x0_32 = v1->f0xd4_32;
    a2->f0x4_32 = v1->f0xd8_32;
    a2->f0x8_32 = v1->f0xdc_32;
    a2->f0xc_32 = v1->f0xe0_32;
    v2 = (struct s_141889500_16 *)sub_1417bd820(this);
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = v3 * v2->f0x18_f32 + v4 * v2->f0x1c_f32 + v5 * v2->f0x20_f32 + v2->f0x2c_f32;
    v7 = v3 * v2->f0xc_f32 + v4 * v2->f0x10_f32 + v5 * v2->f0x14_f32 + v2->f0x28_f32;
    a2->f0x0_f32 = v4 * v2->f0x4_f32 + v3 * v2->f0x0_f32 + v5 * v2->f0x8_f32 + v2->f0x24_f32;
    a2->f0x8_f32 = v6;
    a2->f0x4_f32 = v7;
    return v2;
}
