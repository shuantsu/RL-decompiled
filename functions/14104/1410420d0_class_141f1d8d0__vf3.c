/* class_141f1d8d0::vf3 @ 0x1410420d0
 * name: class_141f1d8d0::vf3 (vtable); C name class_141f1d8d0__vf3
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410420d8 sub_141040610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i32@rax class_141f1d8d0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1410420d0 class_141f1d8d0__vf3 (23 bytes)
// likely: the result (heuristic)
int32_t class_141f1d8d0__vf3(struct class_141f1d8d0 *this, void *a2, void *a3)
{
    sub_141040610(this->f0x20_64, a2, a3);
    return 1;
}
