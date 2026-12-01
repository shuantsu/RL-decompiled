/* class_142097020::vf73 @ 0x141893f10
 * name: class_142097020::vf73 (vtable); C name class_142097020__vf73
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 73, overrides sub_1402f0a60) [likely]
 * vtable slots:
 *   slot 73 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: i64@rax class_142097020__vf73(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x194_64, f0x19c_32 */

struct s_141893f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893f10_1) == 12, "");

// 0x141893f10 class_142097020__vf73 (25 bytes)
// likely: the result (heuristic)
struct s_141893f10_1 *class_142097020__vf73(struct class_142097020 *this, struct s_141893f10_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x19c_32;
    a2->f0x0_64 = this->f0x194_64;
    a2->f0x8_32 = v1;
    return a2;
}
