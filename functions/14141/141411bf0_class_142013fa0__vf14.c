/* class_142013fa0::vf14 @ 0x141411bf0
 * name: class_142013fa0::vf14 (vtable); C name class_142013fa0__vf14
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013fa0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142013fa0 vtable_142013fa0 [code]
 * interface:
 *   signature: i32@rax class_142013fa0__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141411bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411bf0_32) == 25, "");

// 0x141411bf0 class_142013fa0__vf14 (15 bytes)
// likely: the result (heuristic)
int32_t class_142013fa0__vf14(struct class_142013fa0 *this)
{
    return ((uint32_t)*(uint8_t *)(this->f0x28_64 + 24) >> 2) & 1;
}
