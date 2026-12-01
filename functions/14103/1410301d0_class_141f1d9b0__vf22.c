/* class_141f1d9b0::vf22 @ 0x1410301d0
 * name: class_141f1d9b0::vf22 (vtable); C name class_141f1d9b0__vf22
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410301da (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d9b0 (slot 22, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 22 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 22 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 22 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 22 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 22 of 0x141f21100 vtable_141f21100 [code]
 *   slot 22 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f1d9b0__vf22(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410301d0 class_141f1d9b0__vf22 (38 bytes)
// likely: the result (heuristic)
int32_t class_141f1d9b0__vf22(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = (uint8_t)VCALL(a2, 21)(a2) /* likely */ != 0 ? (uint32_t)4 : 1;
    return v1;
}
