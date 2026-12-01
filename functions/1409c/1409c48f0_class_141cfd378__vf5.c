/* class_141cfd378::vf5 @ 0x1409c48f0
 * name: class_141cfd378::vf5 (vtable); C name class_141cfd378__vf5
 * 60 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c4919 (indirect)
 * tail calls:
 *   sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1708 g_1423c1708 read 4
 * class: class_141cfd378 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141cfd378 vtable_141cfd378 [code]
 * interface:
 *   signature: void class_141cfd378__vf5(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409c48f0 class_141cfd378__vf5 (60 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void class_141cfd378__vf5(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423c1708 == 0) {
        v1 = *(ptr_u *)&g_1423b8e90;
        shadow_2 = 0;
        VCALL(v1, 18)(v1, a2, &shadow_2) /* likely */;
    }
    sub_140324820(a2) /* likely */; return;
}
