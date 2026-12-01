/* class_142094e80::vf133 @ 0x141881220
 * name: class_142094e80::vf133 (vtable); C name class_142094e80__vf133
 * 74 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_142094e80 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: void class_142094e80__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32 */

struct s_141881220_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881220_1) == 24, "");

// 0x141881220 class_142094e80__vf133 (74 bytes)
void class_142094e80__vf133(struct class_142094e80 *this, struct s_141881220_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = this->f0x1d8_f32;
    v2 = this->f0x1dc_f32;
    v3 = as_u32(v1) ^ 0x80000000;
    a2->f0x0_32 = v3;
    a2->f0x8_32 = v3;
    a2->f0x4_f32 = as_f32(as_u32(v2) ^ 0x80000000) - v1;
    a2->f0xc_f32 = v1;
    a2->f0x10_f32 = v2 + v1;
    a2->f0x14_f32 = v1;
    return;
}
