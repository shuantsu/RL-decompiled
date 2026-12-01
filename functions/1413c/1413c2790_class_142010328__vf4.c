/* class_142010328::vf4 @ 0x1413c2790
 * name: class_142010328::vf4 (vtable); C name class_142010328__vf4
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010328 (slot 4, overrides class_141dfda10::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x142010328 vtable_142010328 [code]
 * interface:
 *   signature: i64@rax class_142010328__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010328; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x1413c2790 class_142010328__vf4 (9 bytes)
// likely: the result (heuristic)
void *class_142010328__vf4(struct class_142010328 *this, void *a2)
{
    *(uint32_u *)a2 = this->f0x78_32;
    return a2;
}
