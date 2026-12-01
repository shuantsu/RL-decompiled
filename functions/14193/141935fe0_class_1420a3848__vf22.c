/* class_1420a3848::vf22 @ 0x141935fe0
 * name: class_1420a3848::vf22 (vtable); C name class_1420a3848__vf22
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x40_32 */

// 0x141935fe0 class_1420a3848__vf22 (13 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf22(struct class_1420a3848 *this)
{
    return this->f0x40_32 * 0x400001 + 0x40000;
}
