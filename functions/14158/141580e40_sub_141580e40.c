/* sub_141580e40 @ 0x141580e40
 * 74 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580e7b floor (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141580e40(i64 a0@rcx (unused), i64 a1@rdx, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141580e40 sub_141580e40 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141580e40(uint64_t a1, void *a2, double a3)
{
    if ((as_u64(a3) & 0x7ff0000000000000) != 0x7ff0000000000000) {
        *(uint64_u *)a2 = (uint64_t)floor(0x7ff0000000000000, a2) /* likely */;
        return;
    }
    *(double_u *)a2 = a3;
    return;
}
