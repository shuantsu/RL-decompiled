/* class_142090958::vf13 @ 0x141858fb0
 * name: class_142090958::vf13 (vtable); C name class_142090958__vf13
 * 18 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090958 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142090958 vtable_142090958 [code]
 * interface:
 *   signature: void class_142090958__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141858fb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858fb0_1) == 12, "");

struct class_142090958; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x20_32, f0x24_32 */

// 0x141858fb0 class_142090958__vf13 (18 bytes)
// likely: that there is no result (heuristic)
void class_142090958__vf13(struct class_142090958 *this, struct s_141858fb0_1 *a2)
{
    this->f0x1c_32 = a2->f0x0_32;
    this->f0x20_32 = a2->f0x4_32;
    this->f0x24_32 = a2->f0x8_32;
    return;
}
