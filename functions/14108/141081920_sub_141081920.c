/* sub_141081920 @ 0x141081920
 * 91 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081948 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141081920(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141081920 sub_141081920 (91 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141081920(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    do {
        v2 = *(uint64_u *)v1;
        AK__MemoryMgr__Free(a2) /* likely */;
        v1 = v2 & 0xfffffffffffffffc;
    } while (v1 != 0);
    *(uint64_u *)a1 = v1;
    return;
}
