/* class_141f40548::vf5 @ 0x1410fb7d0
 * name: class_141f40548::vf5 (vtable); C name class_141f40548__vf5
 * 81 bytes, 1 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f40548 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f40548 vtable_141f40548 [code]
 * interface:
 *   signature: i32@rax class_141f40548__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f40548::vf3 at 0x1410fb64f, through class_141f40548::vf5
 */
struct s_1410fb7d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb7d0_1) == 28, "");

struct class_141f40548; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_8, f0x20_32, f0x24_32, f0x28_8, f0x2c_32 */

// 0x1410fb7d0 class_141f40548__vf5 (81 bytes)
// likely: the result (heuristic)
int32_t class_141f40548__vf5(struct class_141f40548 *this, struct s_1410fb7d0_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_32 = a2->f0x10_32;
    this->f0x1c_8 = a2->f0x14_8;
    this->f0x20_32 = a2->f0x15_8;
    this->f0x24_32 = a2->f0x16_8;
    this->f0x28_8 = a2->f0x17_8;
    this->f0x2c_32 = a2->f0x18_32;
    return 1;
}
