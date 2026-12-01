/* class_142095910::vf133 @ 0x141886800
 * name: class_142095910::vf133 (vtable); C name class_142095910__vf133
 * 83 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142095910 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: void class_142095910__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_141886800_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886800_1) == 24, "");

// 0x141886800 class_142095910__vf133 (83 bytes)
// likely: that there is no result (heuristic)
void class_142095910__vf133(struct class_142095910 *this, struct s_141886800_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = this->f0x1e4_32;
    v2 = this->f0x1e8_32;
    a2->f0x0_32 = this->f0x1e0_32 ^ 0x80000000;
    a2->f0x4_32 = v1 ^ 0x80000000;
    a2->f0x8_32 = v2 ^ 0x80000000;
    a2->f0xc_32 = this->f0x1e0_32;
    a2->f0x10_32 = this->f0x1e4_32;
    a2->f0x14_32 = this->f0x1e8_32;
    return;
}
