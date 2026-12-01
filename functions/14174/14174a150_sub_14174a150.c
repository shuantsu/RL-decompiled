/* sub_14174a150 @ 0x14174a150
 * 44 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a162 sub_141747170
 *   0x14174a171 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174a150(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174a150 sub_14174a150 (44 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_14174a150(uint64_t a1)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)sub_141747170();
    VCALL(v1, 3)(v1, a1) /* likely */;
    return;
}
