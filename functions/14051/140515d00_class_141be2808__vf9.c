/* class_141be2808::vf9 @ 0x140515d00
 * name: class_141be2808::vf9 (vtable); C name class_141be2808__vf9
 * 84 bytes, 1 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be2808 (slot 9, overrides sub_14028edf0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141be2808 vtable_141be2808 [code]
 *   slot 9 of 0x141be2980 vtable_141be2980 [code]
 *   slot 9 of 0x141be3310 vtable_141be3310 [code]
 *   slot 9 of 0x141c022d8 vtable_141c022d8 [code]
 * interface:
 *   signature: f32@xmm0 class_141be2808__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140515d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140515d00_1) == 28, "");

struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32 */

// 0x140515d00 class_141be2808__vf9 (84 bytes)
// likely: the result (heuristic)
__regs_t class_141be2808__vf9(struct class_141be2808 *this, struct s_140515d00_1 *a2)
{
    float v1, v2, v3, v4, v5;

    v1 = a2->f0x4_f32 - this->f0xb4_f32;
    v2 = a2->f0x0_f32 - this->f0xb0_f32;
    v3 = a2->f0x8_f32 - this->f0xb8_f32;
    v4 = this->f0x368_f32 + a2->f0x18_f32;
    v5 = v3 * v3;
    return __regs(/*rax*/ !(v1 * v1 + v2 * v2 + v5 > v4 * v4), /*xmm0*/ (uint128_t)as_u32(v5));
}
