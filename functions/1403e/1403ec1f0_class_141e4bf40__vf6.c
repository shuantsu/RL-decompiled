/* class_141e4bf40::vf6 @ 0x1403ec1f0
 * name: class_141e4bf40::vf6 (vtable); C name class_141e4bf40__vf6
 * 42 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec203 (indirect)
 *   0x1403ec211 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bf40 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: void class_141e4bf40__vf6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403ec1f0 class_141e4bf40__vf6 (42 bytes)
// likely: that there is no result (heuristic)
void class_141e4bf40__vf6(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2) /* likely */;
        VCALL(a2, 2)(a2, (uint32_t)v1 | 8) /* likely */;
    }
    return;
}
