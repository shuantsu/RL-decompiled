/* class_141c4e9d8::vf81 @ 0x14063d970
 * name: class_141c4e9d8::vf81 (vtable); C name class_141c4e9d8__vf81
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4e9d8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141c4e9d8 vtable_141c4e9d8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c4e9d8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32 */

struct s_14063d970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d970_1) == 68, "");

// 0x14063d970 class_141c4e9d8__vf81 (11 bytes)
// likely: the result (heuristic)
float class_141c4e9d8__vf81(struct class_141c4e9d8 *this, struct s_14063d970_1 *a2)
{
    return this->f0x7c_f32 * a2->f0x40_f32;
}
