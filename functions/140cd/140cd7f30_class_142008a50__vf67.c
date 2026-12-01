/* class_142008a50::vf67 @ 0x140cd7f30
 * name: class_142008a50::vf67 (vtable); C name class_142008a50__vf67
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 67, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 67 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 67 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf67(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140cd7f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[3];
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7f30_32) == 648, "");

// 0x140cd7f30 class_142008a50__vf67 (22 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf67(struct class_142008a50 *this, uint32_t a2)
{
    *(uint32_u *)(this->f0x28_64 + 644) = a2;
    *(uint8_t *)(this->f0x28_64 + 640) = 1;
    return;
}
