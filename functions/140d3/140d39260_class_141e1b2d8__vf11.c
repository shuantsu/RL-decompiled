/* class_141e1b2d8::vf11 @ 0x140d39260
 * name: class_141e1b2d8::vf11 (vtable); C name class_141e1b2d8__vf11
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e1b2d8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1b2d8 vtable_141e1b2d8 [code]
 * interface:
 *   signature: i32@rax class_141e1b2d8__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1b2d8::vf10 at 0x140d4657a, through class_141e1b2d8::vf11
 */
struct s_140d39260_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39260_1) == 12, "");

struct class_141e1b2d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

// 0x140d39260 class_141e1b2d8__vf11 (19 bytes)
// likely: the result (heuristic)
int32_t class_141e1b2d8__vf11(struct class_141e1b2d8 *this, struct s_140d39260_1 *a2)
{
    this->f0x38_64 = a2->f0x4_64;
    this->f0x40_32 = a2->f0x0_32;
    return 1;
}
