/* class_141bdf670::vf94 @ 0x140521130
 * name: class_141bdf670::vf94 (vtable); C name class_141bdf670__vf94
 * 108 bytes, 1 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bdf670 (slot 94, overrides class_141b8be28::vf94; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 94 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 94 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 94 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 94 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: i64@rax class_141bdf670__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_32, f0x128_32, f0x1cc_32 */

struct s_140521130_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521130_1) == 25, "");

// 0x140521130 class_141bdf670__vf94 (108 bytes)
// likely: the result (heuristic)
struct s_140521130_1 *class_141bdf670__vf94(struct class_141bdf670 *this, struct s_140521130_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = this->f0x1cc_f32;
    v2 = this->f0x120_f32;
    v3 = this->f0x124_f32;
    v4 = this->f0x128_f32;
    a2->f0x0_f32 = v2 - v1;
    a2->f0x4_f32 = v3 - v1;
    a2->f0x8_f32 = v4 - v1;
    a2->f0xc_f32 = v1 + v2;
    a2->f0x10_f32 = v1 + v3;
    a2->f0x14_f32 = v1 + v4;
    a2->f0x18_8 = 1;
    return a2;
}
