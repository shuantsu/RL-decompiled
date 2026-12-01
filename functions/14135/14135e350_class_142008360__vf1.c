/* class_142008360::vf1 @ 0x14135e350
 * name: class_142008360::vf1 (vtable); C name class_142008360__vf1
 * 13 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008360 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x142008360 vtable_142008360 [code]
 * interface:
 *   signature: i8@rax class_142008360__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14135e350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e350_32) == 16, "");

// 0x14135e350 class_142008360__vf1 (13 bytes)
// likely: the result (heuristic)
int8_t class_142008360__vf1(struct class_142008360 *this)
{
    return *(uint32_u *)(this->f0x20_64 + 12) == 0;
}
