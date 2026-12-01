/* class_142008880::vf1_off16 @ 0x1413681a0
 * name: class_142008880::vf1_off16 (vtable); C name class_142008880__vf1_off16
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413681b1 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008880 (slot 1 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x142008888 vtable_142008888 [code]
 * interface:
 *   signature: i32@rax class_142008880__vf1_off16(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413681a0 class_142008880__vf1_off16 (30 bytes)
// likely: the result (heuristic)
int32_t class_142008880__vf1_off16(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)a3;
    VCALL(v1, 43)(v1, a1 - 16) /* likely */;
    return 0;
}
