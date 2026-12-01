/* class_141c34d00::vf128 @ 0x1405e1640
 * name: class_141c34d00::vf128 (vtable); C name class_141c34d00__vf128
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c34d00 (slot 128, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 128 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 128 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: i64@rax class_141c34d00__vf128(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c34d00::vf97 at 0x1405e379f, through class_141c34d00::vf128
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x148_64 */

// 0x1405e1640 class_141c34d00__vf128 (16 bytes)
// likely: the result (heuristic)
void *class_141c34d00__vf128(struct class_141c34d00 *this, void *a2)
{
    *(uint64_u *)a2 = this->f0x148_64;
    return a2;
}
