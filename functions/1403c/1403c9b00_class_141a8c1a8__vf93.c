/* class_141a8c1a8::vf93 @ 0x1403c9b00
 * name: class_141a8c1a8::vf93 (vtable); C name class_141a8c1a8__vf93
 * 25 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8c1a8 (slot 93, overrides class_141a8bc00::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: void class_141a8c1a8__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

// 0x1403c9b00 class_141a8c1a8__vf93 (25 bytes)
// likely: that there is no result (heuristic)
void class_141a8c1a8__vf93(struct class_141a8c1a8 *this, void *a2, void *a3)
{
    uint32_t v1;

    v1 = this->f0xc8_32;
    *(uint32_u *)a2 = (~v1 & *(uint32_u *)a2) | (*(uint32_u *)a3 & v1);
    return;
}
