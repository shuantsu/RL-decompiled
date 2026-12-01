/* class_141c95000::vf11 @ 0x1407539f0
 * name: class_141c95000::vf11 (vtable); C name class_141c95000__vf11
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c95000 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: f64@xmm0 class_141c95000__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95000; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x1407539f0 class_141c95000__vf11 (20 bytes)
// likely: the result (heuristic)
double class_141c95000__vf11(struct class_141c95000 *this, void *a2, void *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0x70_64 = v1;
    this->f0x78_64 = *(uint64_u *)a3;
    return as_f64(v1);
}
