/* sub_140155910 @ 0x140155910
 * 41 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155940
 * calls:
 *   0x14015592c CryptReleaseContext (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140155910(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140155910 sub_140155910 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140155910(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        CryptReleaseContext(v1, 0) /* likely */;
    }
    return;
}
