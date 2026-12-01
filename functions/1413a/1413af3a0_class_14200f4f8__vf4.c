/* class_14200f4f8::vf4 @ 0x1413af3a0
 * name: class_14200f4f8::vf4 (vtable); C name class_14200f4f8__vf4
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f4f8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x14200f4f8 vtable_14200f4f8 [code]
 * interface:
 *   signature: i64@rax class_14200f4f8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f4f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1413af3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af3a0_1) == 16, "");

// 0x1413af3a0 class_14200f4f8__vf4 (19 bytes)
// likely: the result (heuristic)
struct s_1413af3a0_1 *class_14200f4f8__vf4(struct class_14200f4f8 *this, struct s_1413af3a0_1 *a2)
{
    a2->f0x0_64 = this->f0x20_64;
    a2->f0x8_64 = this->f0x28_64;
    return a2;
}
