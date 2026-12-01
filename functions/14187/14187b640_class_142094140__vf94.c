/* class_142094140::vf94 @ 0x14187b640
 * name: class_142094140::vf94 (vtable); C name class_142094140__vf94
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142094140 (slot 94, overrides _purecall) [likely]
 * vtable slots:
 *   slot 94 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf94(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1e4_32 */

// 0x14187b640 class_142094140__vf94 (7 bytes)
void class_142094140__vf94(struct class_142094140 *this, uint32_t a2)
{
    this->f0x1e4_32 = a2;
    return;
}
