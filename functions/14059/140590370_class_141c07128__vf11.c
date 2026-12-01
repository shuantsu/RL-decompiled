/* class_141c07128::vf11 @ 0x140590370
 * name: class_141c07128::vf11 (vtable); C name class_141c07128__vf11
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c07128 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141c07128 vtable_141c07128 [code]
 * interface:
 *   signature: i32@rax class_141c07128__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140590370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590370_32) == 504, "");

// 0x140590370 class_141c07128__vf11 (11 bytes)
// likely: the result (heuristic)
int32_t class_141c07128__vf11(struct class_141c07128 *this)
{
    return *(uint32_u *)(this->f0x68_64 + 500);
}
