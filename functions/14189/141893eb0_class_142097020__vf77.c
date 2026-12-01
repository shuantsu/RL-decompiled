/* class_142097020::vf77 @ 0x141893eb0
 * name: class_142097020::vf77 (vtable); C name class_142097020__vf77
 * 30 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 77, overrides sub_1403d28d0) [likely]
 * vtable slots:
 *   slot 77 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: i64@rax class_142097020__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_32, f0x1bc_32, f0x1c0_32 */

struct s_141893eb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893eb0_1) == 12, "");

// 0x141893eb0 class_142097020__vf77 (30 bytes)
// likely: the result (heuristic)
struct s_141893eb0_1 *class_142097020__vf77(struct class_142097020 *this, struct s_141893eb0_1 *a2)
{
    a2->f0x0_32 = this->f0x1b8_32;
    a2->f0x4_32 = this->f0x1bc_32;
    a2->f0x8_32 = this->f0x1c0_32;
    return a2;
}
