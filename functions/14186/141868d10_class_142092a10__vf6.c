/* class_142092a10::vf6 @ 0x141868d10
 * name: class_142092a10::vf6 (vtable); C name class_142092a10__vf6
 * 30 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: i64@rax class_142092a10__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142092a10::vf11 at 0x1418691ec, through class_142092a10::vf6
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x230_32, f0x234_32, f0x238_32 */

struct s_141868d10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868d10_1) == 12, "");

// 0x141868d10 class_142092a10__vf6 (30 bytes)
// likely: the result (heuristic)
struct s_141868d10_1 *class_142092a10__vf6(struct class_142092a10 *this, struct s_141868d10_1 *a2)
{
    a2->f0x0_32 = this->f0x230_32;
    a2->f0x4_32 = this->f0x234_32;
    a2->f0x8_32 = this->f0x238_32;
    return a2;
}
