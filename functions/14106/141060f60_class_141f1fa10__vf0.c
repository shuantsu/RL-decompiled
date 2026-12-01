/* class_141f1fa10::vf0 @ 0x141060f60
 * name: class_141f1fa10::vf0 (vtable); C name class_141f1fa10__vf0
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1fa10 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1fa10 vtable_141f1fa10 [code]
 * interface:
 *   signature: i32@rax class_141f1fa10__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fa10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141060f60 class_141f1fa10__vf0 (10 bytes)
// likely: the result (heuristic)
int32_t class_141f1fa10__vf0(struct class_141f1fa10 *this, uint64_t a2)
{
    this->f0x8_64 = a2;
    return 1;
}
