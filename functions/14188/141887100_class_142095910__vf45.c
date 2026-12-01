/* class_142095910::vf45 @ 0x141887100
 * name: class_142095910::vf45 (vtable); C name class_142095910__vf45
 * 30 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142095910 (slot 45, overrides _purecall) [likely]
 * vtable slots:
 *   slot 45 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i64@rax class_142095910__vf45(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_141887100_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887100_1) == 12, "");

// 0x141887100 class_142095910__vf45 (30 bytes)
// likely: the result (heuristic)
struct s_141887100_1 *class_142095910__vf45(struct class_142095910 *this, struct s_141887100_1 *a2)
{
    a2->f0x0_32 = this->f0x1e0_32;
    a2->f0x4_32 = this->f0x1e4_32;
    a2->f0x8_32 = this->f0x1e8_32;
    return a2;
}
