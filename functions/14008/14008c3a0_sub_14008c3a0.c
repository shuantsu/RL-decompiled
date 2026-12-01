/* sub_14008c3a0 @ 0x14008c3a0
 * 59 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c3e0
 * calls:
 *   0x14008c3ba (indirect)
 *   0x14008c3d0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008c3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c3a0 sub_14008c3a0 (59 bytes)
// likely: that there is no result (heuristic)
void sub_14008c3a0(void *a1, void *a2)
{
    void *v1;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)a1;
    local_20 = (uint64_t)a2;
    VTCALL(v1, 12)(a1) /* likely */;
    if (a2 != NULL) {
        VCALL(a2, 0)(a2, 1) /* likely */;
    }
    return;
}
