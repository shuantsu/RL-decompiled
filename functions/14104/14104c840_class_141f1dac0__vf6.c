/* class_141f1dac0::vf6 @ 0x14104c840
 * name: class_141f1dac0::vf6 (vtable); C name class_141f1dac0__vf6
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1dac0 (slot 6, overrides class_141f1bd18::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: i64@rax class_141f1dac0__vf6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1bd18::~class_141f1bd18 at 0x14100ce7e, through class_141f1bd18::vf6 (vf6__purecall)
 * virtual caller (likely): class_141f1bd18::vf10 at 0x14100ec4f, through class_141f1bd18::vf6 (vf6__purecall)
 * virtual caller (likely): class_141f1dac0::vf10 at 0x14104c8b9, through class_141f1dac0::vf6 (vf6__purecall)
 * virtual caller (likely): class_141f1dac0::vf11 at 0x14104cec9, through class_141f1dac0::vf6 (vf6__purecall)
 */
// 0x14104c840 class_141f1dac0__vf6 (17 bytes)
// likely: the result (heuristic)
void *class_141f1dac0__vf6(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3fff82fffff90;
    return a2;
}
