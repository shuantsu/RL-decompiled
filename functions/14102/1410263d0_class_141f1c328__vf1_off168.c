/* class_141f1c328::vf1_off168 @ 0x1410263d0
 * name: class_141f1c328::vf1_off168 (vtable); C name class_141f1c328__vf1_off168
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fd9e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c328 (slot 1 of its table at +0xa8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1c400 vtable_141f1c400 [code]
 * interface:
 *   signature: void class_141f1c328__vf1_off168(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410263d0 class_141f1c328__vf1_off168 (17 bytes)
// likely: that there is no result (heuristic)
void class_141f1c328__vf1_off168(void *a1, uint8_t a2)
{
    sub_140fd9e70(*(uint32_u *)(a1 - 120), *(uint32_u *)(a1 - 152), a2); return;
}
