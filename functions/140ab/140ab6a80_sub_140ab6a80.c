/* sub_140ab6a80 @ 0x140ab6a80
 * 76 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab6a8f (indirect)
 *   0x140ab6a9f (indirect)
 *   0x140ab6aaf (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ab6a80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ab6a80 sub_140ab6a80 (76 bytes)
// likely: the result (heuristic)
int32_t sub_140ab6a80(uint64_t a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 34)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
