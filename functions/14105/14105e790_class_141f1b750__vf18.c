/* class_141f1b750::vf18 @ 0x14105e790
 * name: class_141f1b750::vf18 (vtable); C name class_141f1b750__vf18
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b750 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: i64@rax class_141f1b750__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffde26, through class_141f1b750::vf18 (vf18__purecall)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffde86, through class_141f1b750::vf18 (vf18__purecall)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffe0f1, through class_141f1b750::vf18 (vf18__purecall)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x130_32 */

// 0x14105e790 class_141f1b750__vf18 (12 bytes)
// likely: the result (heuristic)
void *class_141f1b750__vf18(struct class_141f1b750 *this, void *a2)
{
    *(uint32_u *)a2 = this->f0x130_32;
    return a2;
}
