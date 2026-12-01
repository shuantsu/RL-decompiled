/* class_141c079d0::vf99 @ 0x14058f1e0
 * name: class_141c079d0::vf99 (vtable); C name class_141c079d0__vf99
 * 48 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c079d0 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c079d0__vf99(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x290_32, f0x294_32, f0x2b0_32, f0x2b4_32 */

struct s_14058f1e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f1e0_1) == 8, "");

// 0x14058f1e0 class_141c079d0__vf99 (48 bytes)
// likely: the result (heuristic)
float class_141c079d0__vf99(struct class_141c079d0 *this, struct s_14058f1e0_1 *a2)
{
    float v1;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2b4_32)) * this->f0x290_f32;
    a2->f0x0_f32 = v1;
    a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2b0_32)) * this->f0x294_f32;
    return v1;
}
