/* sub_1418608b0 @ 0x1418608b0
 * 81 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418608c6 sub_1418f4c10
 *   0x1418608d3 (indirect)
 *   0x1418608ea (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418608b0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418608b0 sub_1418608b0 (81 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1418608b0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 19)(v1, a1, a3) /* likely */;
    if (a2 == 11) {
        VCALL(v2, 26)(v2, (uint32_t)a3 != 0) /* likely */;
    }
    return;
}
