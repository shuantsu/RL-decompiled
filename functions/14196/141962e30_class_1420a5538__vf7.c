/* class_1420a5538::vf7 @ 0x141962e30
 * name: class_1420a5538::vf7 (vtable); C name class_1420a5538__vf7
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5538 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a5538 vtable_1420a5538 [code]
 * interface:
 *   signature: void class_1420a5538__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5538; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x141962e30 class_1420a5538__vf7 (15 bytes)
// likely: that there is no result (heuristic)
void class_1420a5538__vf7(struct class_1420a5538 *this, void *a2, void *a3)
{
    *(uint64_u *)a2 = this->f0x18_64;
    *(uint64_u *)a3 = this->f0x20_64;
    return;
}
