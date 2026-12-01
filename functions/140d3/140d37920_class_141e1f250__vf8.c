/* class_141e1f250::vf8 @ 0x140d37920
 * name: class_141e1f250::vf8 (vtable); C name class_141e1f250__vf8
 * 35 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e1f250 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1f250 vtable_141e1f250 [code]
 * interface:
 *   signature: i32@rax class_141e1f250__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d247b0 at 0x140d2484d, through class_141e1f250::vf8
 */
struct s_140d37920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37920_1) == 28, "");

struct class_141e1f250; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_32 */

// 0x140d37920 class_141e1f250__vf8 (35 bytes)
// likely: the result (heuristic)
int32_t class_141e1f250__vf8(struct class_141e1f250 *this, struct s_140d37920_1 *a2)
{
    this->f0x18_64 = a2->f0x0_64;
    this->f0x20_64 = a2->f0x8_64;
    this->f0x28_64 = a2->f0x10_64;
    this->f0x30_32 = a2->f0x18_32;
    return 1;
}
