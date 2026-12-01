/* class_141b5db10::vf78 @ 0x140330390
 * name: class_141b5db10::vf78 (vtable); C name class_141b5db10__vf78
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b5db10 (slot 78, overrides class_141a8b970::vf78; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 78 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 78 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 78 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 78 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5db10__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_140330390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330390_1) == 104, "");

// 0x140330390 class_141b5db10__vf78 (19 bytes)
// likely: that there is no result (heuristic)
void class_141b5db10__vf78(struct class_141b5db10 *this, struct s_140330390_1 *a2)
{
    a2->f0x60_64 = this->f0x88_64;
    this->f0x88_64 = (uint64_t)a2;
    return;
}
